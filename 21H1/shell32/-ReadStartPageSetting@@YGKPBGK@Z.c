/*
 * XREFs of ?ReadStartPageSetting@@YGKPBGK@Z @ 0x69D10150
 * Callers:
 *     ?IsRecentDocsEnabled@@YG_NXZ @ 0x69D0FFE0 (-IsRecentDocsEnabled@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __cdecl ReadStartPageSetting()
{
  int pvData; // [esp+0h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF

  pcbData = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_TrackDocs",
         24,
         0,
         &pvData,
         &pcbData) )
  {
    return 1;
  }
  else
  {
    return pvData;
  }
}
