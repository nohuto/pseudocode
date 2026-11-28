/*
 * XREFs of ?GetMiracastDeviceInterfaceIDFromDisplayName@@YGJPBGPAPAG@Z @ 0x103D431F
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PAPAVMiracastConnection@@@Z @ 0x10372864 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x1021DC69 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x103D44C6 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPB.c)
 */

int __fastcall GetMiracastDeviceInterfaceIDFromDisplayName(int a1, _DWORD *a2)
{
  int v2; // edi
  HMODULE Library; // eax
  HMODULE v4; // ebx
  int v5; // esi
  int v6; // eax
  wil::TraceLoggingProvider *DevFreeObjects; // [esp+10h] [ebp-7Ch]
  wil::TraceLoggingProvider *DevGetObjects; // [esp+14h] [ebp-78h]
  int v11; // [esp+18h] [ebp-74h] BYREF
  int v12; // [esp+1Ch] [ebp-70h]
  int v13; // [esp+20h] [ebp-6Ch]
  int v14; // [esp+24h] [ebp-68h] BYREF
  int v15; // [esp+28h] [ebp-64h]
  int v16; // [esp+2Ch] [ebp-60h]
  int v17; // [esp+30h] [ebp-5Ch]
  int v18; // [esp+34h] [ebp-58h] BYREF
  int v19; // [esp+38h] [ebp-54h] BYREF
  int v20; // [esp+3Ch] [ebp-50h] BYREF
  _BYTE v21[20]; // [esp+40h] [ebp-4Ch] BYREF
  int v22; // [esp+54h] [ebp-38h]
  int v23; // [esp+58h] [ebp-34h]
  int v24; // [esp+5Ch] [ebp-30h]
  int v25; // [esp+60h] [ebp-2Ch]
  int v26; // [esp+64h] [ebp-28h]
  _BYTE v27[32]; // [esp+68h] [ebp-24h] BYREF

  v19 = a1;
  qmemcpy(v27, L"SWD\\WIFIDIRECT\\", sizeof(v27));
  v2 = 0;
  v15 = 0;
  v17 = 0;
  v14 = 0;
  v16 = 0;
  *a2 = 0;
  Library = LoadLibraryExW(L"cfgmgr32.dll", 0, 0x800u);
  v4 = Library;
  if ( !Library )
  {
    v5 = -2147467259;
    goto LABEL_17;
  }
  DevGetObjects = (wil::TraceLoggingProvider *)GetProcAddress(Library, "DevGetObjects");
  if ( !DevGetObjects || (DevFreeObjects = (wil::TraceLoggingProvider *)GetProcAddress(v4, "DevFreeObjects")) == 0 )
  {
    v5 = -2147467259;
    goto LABEL_15;
  }
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
         &v11,
         L"%s%s",
         v27,
         v19);
  if ( v5 >= 0 )
  {
    v20 = 131074;
    qmemcpy(v21, &DEVPKEY_Device_InstanceId, sizeof(v21));
    v19 = 0;
    v18 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 18;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v11);
    v25 = 2 * v12 + 2;
    v26 = v11;
    v5 = ((int (__thiscall *)(wil::TraceLoggingProvider *, int, _DWORD, _DWORD, _DWORD, int, int *, int *, int *))DevGetObjects)(
           DevGetObjects,
           1,
           0,
           0,
           0,
           1,
           &v20,
           &v19,
           &v18);
    if ( v5 >= 0 )
    {
      if ( v19 )
      {
        v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
               &v14,
               *(unsigned __int16 **)(v18 + 4),
               (unsigned int *)0xFFFFFFFF);
        v2 = v14;
        v5 = v6;
        v17 = v14;
        goto LABEL_12;
      }
      v5 = -2147467259;
    }
    v2 = v17;
LABEL_12:
    if ( v18 )
    {
      ((void (__thiscall *)(wil::TraceLoggingProvider *, int, int))DevFreeObjects)(DevFreeObjects, v19, v18);
      v2 = v17;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
LABEL_15:
  FreeLibrary(v4);
  if ( v5 >= 0 )
  {
    v14 = 0;
    v16 = 0;
    v15 = 0;
    *a2 = v2;
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v14);
  return v5;
}
