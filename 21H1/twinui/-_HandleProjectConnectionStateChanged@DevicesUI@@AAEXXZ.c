/*
 * XREFs of ?_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ @ 0x104035C2
 * Callers:
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE (-_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x1039D77F (-_IsEmpty@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?GetProjectDeviceStatusStringResIDFromError@DevicesUI@@CGJW4MiracastConnectionError@@PAI@Z @ 0x104024FF (-GetProjectDeviceStatusStringResIDFromError@DevicesUI@@CGJW4MiracastConnectionError@@PAI@Z.c)
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AAEJ_N0I@Z @ 0x10402BF6 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AAEJ_N0I@Z.c)
 */

void __thiscall DevicesUI::_HandleProjectConnectionStateChanged(HINSTANCE this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, int *, char *); // ecx
  unsigned int v8; // [esp-8h] [ebp-18h]
  unsigned int v9; // [esp-8h] [ebp-18h]
  char v10[4]; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+8h] [ebp-8h] BYREF
  int v12; // [esp+Ch] [ebp-4h] BYREF

  if ( !Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 115) )
    return;
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 114) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 114) + 24),
         *((_DWORD *)this + 114))
     - 1;
  if ( !v2 )
  {
    v9 = 9555;
    goto LABEL_17;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v8 = 9556;
    goto LABEL_11;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 37) + 164))(
      *(_DWORD *)(**((_DWORD **)this + 37) + 164),
      *((_DWORD *)this + 37));
    return;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, 0, 0, 0);
    return;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = 9557;
LABEL_17:
    DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, 1, 1, v9);
    return;
  }
  if ( v6 == 1 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, int *, char *))(**((_DWORD **)this + 114) + 32);
    if ( v7(v7, *((_DWORD *)this + 114), &v12, v10) >= 0
      && DevicesUI::GetProjectDeviceStatusStringResIDFromError(v12, &v11) >= 0 )
    {
      v8 = v11;
LABEL_11:
      DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, 0, 1, v8);
    }
  }
}
