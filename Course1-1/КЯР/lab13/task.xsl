<?xml version="1.0" encoding="UTF-8"?>
<xsl:stylesheet version="1.0" xmlns:xsl="http://www.w3.org/1999/XSL/Transform">
<xsl:template match="/">
<html>
    <head><title>Shopping</title></head>
    <body>
        <h2>Online-shop</h2>
        <table border="1">
            <tr bgcolor="#9acd32">
                <th>Name</th>
                <th>Description</th>
                <th>Cost</th>
            </tr>
            <xsl:for-each select="shop/item">
            <xsl:sort select="cost" data-type="number"/>
                <tr align="center">
                    <td><xsl:value-of select="name"/></td>
                    <td><xsl:value-of select="desc"/></td>
                    <td><xsl:value-of select="cost"/></td>
                </tr>
            </xsl:for-each>
        </table>
    </body>
</html>
</xsl:template>
</xsl:stylesheet>