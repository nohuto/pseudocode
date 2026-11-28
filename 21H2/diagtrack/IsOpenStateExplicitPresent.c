/*
 * XREFs of IsOpenStateExplicitPresent @ 0x1801521B4
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x180146814 (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18014D220 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenStateExplicitPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180393830 == 1 )
    return 1;
  if ( dword_180393830 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"HJ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180393830 = 2 - (v1 != 0);
  return result;
}
