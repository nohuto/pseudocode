/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z @ 0x69B32624
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69B31DC0 (-InvokeCommand@COpenFileLocationMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 *     ?NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31E09 (-NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z @ 0x69B32186 (-_GetLocationItem@COpenFileLocationMenu@@AAEJ_NPAPAUIShellItem2@@PA_N@Z.c)
 */

void *__thiscall COpenFileLocationMenu::_OpenFileLocation(COpenFileLocationMenu *this, int a2)
{
  void *LocationItem; // eax
  int v4; // ecx
  void *v5; // esi
  ITEMIDLIST *v6; // edx
  ITEMIDLIST *v7; // eax
  ITEMIDLIST *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-34h]
  const char *v11; // [esp+4h] [ebp-30h]
  int v12; // [esp+8h] [ebp-2Ch]
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-20h] BYREF
  char v14; // [esp+18h] [ebp-1Ch]
  IUnknown *punk; // [esp+1Ch] [ebp-18h] BYREF
  LPCITEMIDLIST pidlFolder; // [esp+20h] [ebp-14h]
  int v17; // [esp+30h] [ebp-4h]

  punk = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
  LocationItem = (void *)COpenFileLocationMenu::_GetLocationItem((ITEMIDLIST *)this, 1, (struct IShellItem2 **)&punk, 0);
  v5 = LocationItem;
  if ( (int)LocationItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\opencontainingmenu.cpp",
      LocationItem,
      v10,
      v11,
      v12);
    goto LABEL_15;
  }
  _Fire_CommandHandlerInvokeTelemetry(14384, 0, v4, 2, (int)punk, *((IUnknown **)this + 1), 1);
  if ( a2 && NavigateAndSelectItem(*((IUnknown **)this + 1), (struct IShellItem *)punk) >= 0 )
  {
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  pidlFolder = 0;
  ppidl = 0;
  v14 = 1;
  v5 = (void *)SHGetIDListFromObject(punk, &ppidl);
  if ( v14 )
  {
    v6 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = ppidl;
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)SHOpenFolderAndSelectItems(pidlFolder, 0, 0, 0);
    if ( (int)v5 >= 0 )
    {
      v8 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = 0;
      if ( v8 )
        CoTaskMemFree(v8);
      goto LABEL_14;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\opencontainingmenu.cpp",
    v5,
    v10,
    v11,
    v12);
  v7 = (ITEMIDLIST *)pidlFolder;
  pidlFolder = 0;
  if ( v7 )
    CoTaskMemFree(v7);
LABEL_15:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
  return v5;
}
