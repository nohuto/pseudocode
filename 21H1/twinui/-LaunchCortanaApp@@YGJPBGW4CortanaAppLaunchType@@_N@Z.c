/*
 * XREFs of ?LaunchCortanaApp@@YGJPBGW4CortanaAppLaunchType@@_N@Z @ 0x103E10B6
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall LaunchCortanaApp(const OLECHAR *a1, int a2, int a3)
{
  HRESULT v5; // esi
  OLECHAR *v6; // edi
  int v7; // ecx
  int v8; // eax
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v5 = CoCreateInstance(
         &_GUID_24ac8f2b_4d4a_4c17_9607_6a4b14068f97,
         0,
         0x404u,
         &_GUID_37c30b2c_2c34_45bc_bb87_62126979a511,
         &ppv);
  if ( v5 >= 0 )
  {
    v6 = SysAllocString(a1);
    if ( v6 )
    {
      CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
      v7 = *(_DWORD *)ppv;
      if ( a2 == 1 )
        v8 = (*(int (__thiscall **)(_DWORD, LPVOID, OLECHAR *))(v7 + 16))(*(_DWORD *)(v7 + 16), ppv, v6);
      else
        v8 = (*(int (__thiscall **)(_DWORD, LPVOID, OLECHAR *))(v7 + 12))(*(_DWORD *)(v7 + 12), ppv, v6);
      v5 = v8;
      SysFreeString(v6);
    }
    else
    {
      v5 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v5;
}
