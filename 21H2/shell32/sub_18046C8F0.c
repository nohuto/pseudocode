/*
 * XREFs of sub_18046C8F0 @ 0x18046C8F0
 * Callers:
 *     sub_180465FC0 @ 0x180465FC0 (sub_180465FC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHELL32_94 @ 0x1801D8CF0 (SHELL32_94.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180462F84 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 */

__int64 __fastcall sub_18046C8F0(__int64 a1, char *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  std::numpunct<wchar_t>::_Init(a2);
  if ( !(unsigned int)SHELL32_94((const WCHAR *)a2) )
    return (unsigned int)sub_1800B4744();
  return v3;
}
