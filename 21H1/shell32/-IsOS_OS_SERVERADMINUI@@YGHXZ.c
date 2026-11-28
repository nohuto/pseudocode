/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YGHXZ @ 0x698F30C8
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x698F3020 (-GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?GetFolderTypeFromItems@@YG?AU_GUID@@PAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z @ 0x69A59D2E (-GetFolderTypeFromItems@@YG-AU_GUID@@PAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder@@@Z.c)
 *     ?RealMessage@CDrivesViewCallback@@UAGJIIJ@Z @ 0x69C22F60 (-RealMessage@CDrivesViewCallback@@UAGJIIJ@Z.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z @ 0x69C60B36 (-_OnDefViewMode@CNetFolderViewCB@@AAEJKPAW4FOLDERVIEWMODE@@@Z.c)
 *     ?GetSetting@CShellDispatch@@UAGJJPAF@Z @ 0x69CC9DC0 (-GetSetting@CShellDispatch@@UAGJJPAF@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_SERVERADMINUI()
{
  int v0; // esi
  DWORD pcbData; // [esp+4h] [ebp-Ch] BYREF
  int pvData; // [esp+8h] [ebp-8h] BYREF

  pcbData = 4;
  v0 = 0;
  pvData = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v0;
}
