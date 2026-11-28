/*
 * XREFs of ?_SnapWindowToLocation@HotkeyHandler@@AAEJPAUHWND__@@PAUIImmersiveMonitor@@W4SNAP_LOCATION@@@Z @ 0x1014B016
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall HotkeyHandler::_SnapWindowToLocation(_DWORD *this, int a2, IUnknown *punk, int a4)
{
  int v4; // edi
  void *v5; // eax
  void *v6; // esi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-8h] BYREF
  void *ppvOut; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v4 = this[8];
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v4 + 24))(
                 *(_DWORD *)(*(_DWORD *)v4 + 24),
                 v4,
                 a2,
                 &v12);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v6 = (void *)IUnknown_QueryService(
                   punk,
                   &_GUID_fff59320_db70_4865_8fed_8b502d692f12,
                   &_GUID_fff59320_db70_4865_8fed_8b502d692f12,
                   &ppvOut);
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 12))(
                     *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                     ppvOut,
                     v12,
                     a4,
                     0,
                     0);
      if ( (int)v6 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v7 = 439;
    }
    else
    {
      v7 = 437;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      v6,
      v9,
      v10,
      v11);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    434,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
    v5,
    v9,
    v10,
    v11);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v6;
}
