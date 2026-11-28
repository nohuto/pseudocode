/*
 * XREFs of ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AAEJ_N0I@Z @ 0x10402BF6
 * Callers:
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ @ 0x104035C2 (-_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z @ 0x10402B78 (-SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z.c)
 */

int __thiscall DevicesUI::SetProjectionDeviceStatusForTrackedConnection(
        HINSTANCE this,
        bool a2,
        bool a3,
        unsigned int a4)
{
  int v5; // edi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+10h] [ebp-14h]
  int v10; // [esp+14h] [ebp-10h]
  unsigned __int16 *v11; // [esp+18h] [ebp-Ch] BYREF
  int v12; // [esp+1Ch] [ebp-8h]
  int v13; // [esp+20h] [ebp-4h]

  v11 = 0;
  v5 = *((_DWORD *)this + 114);
  v12 = 0;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v8);
  v9 = -1;
  v10 = -1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **, int *))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         &v11,
         &v8);
  if ( v6 >= 0 )
    v6 = DevicesUI::SetProjectionDeviceStatus(this, v11, a2, a3, a4);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v8);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
  return v6;
}
