/*
 * XREFs of ?PromptForMedia@@YGHPAUHWND__@@PBG@Z @ 0x69AA4174
 * Callers:
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

BOOL __fastcall PromptForMedia(HWND a1, unsigned __int16 *a2)
{
  int v3; // esi
  unsigned int v5; // [esp+0h] [ebp-1054h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-1050h]
  WCHAR pszPath[2084]; // [esp+8h] [ebp-104Ch] BYREF

  v3 = 1;
  StringCchCopyW(2084, (char *)pszPath, a2, v5, v6);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  if ( PathGetDriveNumberW(pszPath) != -1 )
    return STORAGE_SHPathPrepareForWriteW(a1, 0, pszPath, 4u) >= 0;
  return v3;
}
