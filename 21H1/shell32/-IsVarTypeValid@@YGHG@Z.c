/*
 * XREFs of ?IsVarTypeValid@@YGHG@Z @ 0x69B145A2
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1 (-SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??ACRGTypeSizes@@QAEGH@Z @ 0x69A1FDC5 (--ACRGTypeSizes@@QAEGH@Z.c)
 */

int __fastcall IsVarTypeValid(__int16 a1)
{
  int v2; // esi
  __int16 v3; // cx
  bool v4; // dl
  bool v5; // dl
  bool v6; // dl

  v2 = (unsigned __int16)a1;
  v3 = CRGTypeSizes::operator[](a1 & 0xFFF);
  if ( (v2 & 0xFFFFF000) != 0 )
  {
    if ( (v3 & 0x20) != 0 )
      return 0;
    if ( a1 < 0 )
      return 0;
    v4 = (a1 & 0x1000) != 0;
    if ( (a1 & 0x6000) != 0 && v4 )
      return 0;
    if ( (v3 & 0x1000) == 0 && v4 )
      return 0;
    v5 = (a1 & 0x2000) != 0;
    if ( (a1 & 0x5000) != 0 && v5 )
      return 0;
    if ( (v3 & 0x2000) == 0 && v5 )
      return 0;
    v6 = (a1 & 0x4000) != 0;
    if ( (a1 & 0x3000) != 0 && v6 || (v3 & 0x4000) == 0 && v6 )
      return 0;
  }
  else if ( (v3 & 0x20) != 0 || (v3 & 0x8000) == 0 )
  {
    return 0;
  }
  return 1;
}
