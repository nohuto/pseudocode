/*
 * XREFs of ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x1801F6730
 * Callers:
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1801F4BA8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1801F4E5C (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     memcpy_s @ 0x180013FF8 (memcpy_s.c)
 */

void __fastcall AtlAssignNoThrow(VARIANTARG *Destination, OLECHAR *psz)
{
  errno_t v3; // eax
  __int16 Source; // [rsp+20h] [rbp-28h] BYREF
  BSTR v5; // [rsp+28h] [rbp-20h]

  Source = 8;
  v5 = SysAllocString(psz);
  if ( VariantClear(Destination) >= 0 )
  {
    v3 = memcpy_s(Destination, 0x18uLL, &Source, 0x18uLL);
    if ( v3 )
    {
      if ( v3 == 12 )
        ATL::AtlThrowImpl(-2147024882);
      if ( v3 == 22 || v3 == 34 )
        ATL::AtlThrowImpl(-2147024809);
      if ( v3 != 80 )
        ATL::AtlThrowImpl(-2147467259);
    }
  }
}
