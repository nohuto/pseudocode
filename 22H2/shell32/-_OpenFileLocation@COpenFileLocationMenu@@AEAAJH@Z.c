/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180346444
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180345990 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800D87FC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHOpenFolderAndSelectItems @ 0x18024F520 (SHOpenFolderAndSelectItems.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803459EC (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180345E40 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(COpenFileLocationMenu *this, int a2)
{
  int LocationItem; // eax
  __int64 v5; // r8
  HRESULT v6; // ebx
  ITEMIDLIST *v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  ITEMIDLIST *v11; // rcx
  ITEMIDLIST *v12; // rcx
  int v14; // [rsp+30h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  char v16; // [rsp+50h] [rbp-20h]
  LPCITEMIDLIST pidlFolder; // [rsp+58h] [rbp-18h]
  IUnknown *punk; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  LocationItem = COpenFileLocationMenu::_GetLocationItem(this, 1, (struct IShellItem2 **)&punk, 0LL);
  v6 = LocationItem;
  if ( LocationItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\shell32\\opencontainingmenu.cpp",
      (const char *)(unsigned int)LocationItem);
    goto LABEL_17;
  }
  v14 = 1;
  _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, (__int64)punk, *((_QWORD *)this + 1), v14);
  if ( a2 && (int)NavigateAndSelectItem(*((IUnknown **)this + 1), punk) >= 0 )
  {
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  pidlFolder = 0LL;
  ppidl = 0LL;
  v16 = 1;
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v16 )
  {
    v7 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = ppidl;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 314LL;
    goto LABEL_12;
  }
  v10 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
  v6 = v10;
  if ( v10 >= 0 )
  {
    v12 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
    goto LABEL_16;
  }
  v8 = (unsigned int)v10;
  v9 = 315LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\opencontainingmenu.cpp",
    (const char *)v8);
  v11 = (ITEMIDLIST *)pidlFolder;
  pidlFolder = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v6;
}
