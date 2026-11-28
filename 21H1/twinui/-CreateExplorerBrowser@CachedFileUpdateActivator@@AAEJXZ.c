/*
 * XREFs of ?CreateExplorerBrowser@CachedFileUpdateActivator@@AAEJXZ @ 0x1033D2C1
 * Callers:
 *     ?Activate@CachedFileUpdateActivator@@UAGJPAUIShellItem@@@Z @ 0x1033D100 (-Activate@CachedFileUpdateActivator@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AAEJUtagRECT@@@Z @ 0x1033D205 (-CreateBrowserParentWindow@CachedFileUpdateActivator@@AAEJUtagRECT@@@Z.c)
 */

void *__thiscall CachedFileUpdateActivator::CreateExplorerBrowser(CachedFileUpdateActivator *this)
{
  LPVOID *v1; // ebx
  void *Instance; // eax
  void *v3; // esi
  void *BrowserParentWindow; // eax
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  _DWORD v13[2]; // [esp+14h] [ebp-1Ch] BYREF
  _BYTE v14[16]; // [esp+1Ch] [ebp-14h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v1 = (LPVOID *)((char *)this + 48);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
  Instance = (void *)CoCreateInstance(&CLSID_ExplorerBrowser, 0, 3u, &_GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, v1);
  v3 = Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      53,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      Instance,
      v9,
      v10,
      v11);
    return v3;
  }
  v13[0] = 0;
  v13[1] = 277971201;
  memset(v14, 0, sizeof(v14));
  BrowserParentWindow = (void *)CachedFileUpdateActivator::CreateBrowserParentWindow(this, (struct tagRECT)0);
  v3 = BrowserParentWindow;
  if ( (int)BrowserParentWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      60,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      BrowserParentWindow,
      v9,
      v10,
      v11);
    return v3;
  }
  v6 = (void *)IUnknown_SetSite((IUnknown *)*v1, (IUnknown *)this);
  v3 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      62,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      v6,
      v9,
      v10,
      v11);
    return v3;
  }
  v7 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)*v1 + 44))(
                 *(_DWORD *)(*(_DWORD *)*v1 + 44),
                 *v1,
                 80);
  v3 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      63,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      v7,
      v9,
      v10,
      v11);
    return v3;
  }
  v8 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _BYTE *, _DWORD *))(*(_DWORD *)*v1 + 12))(
                 *(_DWORD *)(*(_DWORD *)*v1 + 12),
                 *v1,
                 *((_DWORD *)this + 13),
                 v14,
                 v13);
  v3 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      64,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      v8,
      v9,
      v10,
      v11);
    return v3;
  }
  return 0;
}
