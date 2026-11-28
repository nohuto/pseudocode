/*
 * XREFs of ?GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z @ 0x103E4C09
 * Callers:
 *     ?v_Initialize@CImmersiveWindowFactory@@EAEJPAUIImmersiveMonitor@@PBUtagRECT@@@Z @ 0x103D8920 (-v_Initialize@CImmersiveWindowFactory@@EAEJPAUIImmersiveMonitor@@PBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z @ 0x100AD476 (-GetStateRegKey@CallerIdentity@@YGJPAXPBGKPAPAUHKEY__@@@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z @ 0x100AE532 (-GetStateHandle@CallerIdentity@@YGJPBGPAPAX@Z.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 */

int __fastcall CallerIdentity::GetManifestedOrientationPreference(const unsigned __int16 *a1, _DWORD *a2)
{
  int StateHandle; // esi
  LSTATUS v5; // eax
  bool v6; // sf
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY v9; // eax
  HKEY v10; // eax
  unsigned __int16 **v12; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-30h]
  unsigned __int16 **v14; // [esp+4h] [ebp-2Ch]
  unsigned int v15; // [esp+4h] [ebp-2Ch]
  HKEY *v16; // [esp+8h] [ebp-28h]
  int v17; // [esp+Ch] [ebp-24h] BYREF
  int v18; // [esp+10h] [ebp-20h]
  int v19; // [esp+14h] [ebp-1Ch]
  BYTE Data[4]; // [esp+18h] [ebp-18h] BYREF
  DWORD Type; // [esp+1Ch] [ebp-14h] BYREF
  DWORD cbData; // [esp+20h] [ebp-10h] BYREF
  int v23; // [esp+24h] [ebp-Ch] BYREF
  HKEY hKey; // [esp+28h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+2Ch] [ebp-4h] BYREF

  v17 = 0;
  v18 = 0;
  *a2 = 0;
  v19 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  v18 = -1;
  v19 = -1;
  StateHandle = ParseAppUserModelId((LPVOID *)&v17, a1, 0, v12, v14);
  if ( StateHandle >= 0 )
  {
    v23 = 0;
    StateHandle = CallerIdentity::GetStateHandle(v17, &v23);
    if ( StateHandle >= 0 )
    {
      hKey = 0;
      StateHandle = CallerIdentity::GetStateRegKey(L"SplashScreen", v23, 0x20019u, &hKey, v13, v15, v16);
      if ( StateHandle >= 0 )
      {
        phkResult = 0;
        v5 = RegOpenKeyExW(hKey, (LPCWSTR)a1, 0, 0x20019u, &phkResult);
        StateHandle = v5;
        v6 = v5 < 0;
        if ( v5 > 0 )
        {
          StateHandle = (unsigned __int16)v5 | 0x80070000;
          v6 = 1;
        }
        if ( !v6 )
        {
          cbData = 4;
          v7 = RegQueryValueExW(phkResult, L"Orientation", 0, &Type, Data, &cbData);
          StateHandle = v7;
          v8 = v7 < 0;
          if ( v7 > 0 )
          {
            StateHandle = (unsigned __int16)v7 | 0x80070000;
            v8 = 1;
          }
          if ( !v8 )
          {
            if ( Type == 4 )
            {
              StateHandle = 0;
              *a2 = *(_DWORD *)Data;
            }
            else
            {
              StateHandle = -2147467259;
            }
          }
        }
        v9 = phkResult;
        phkResult = 0;
        if ( v9 )
          RegCloseKey(v9);
      }
      CloseState(v23);
      v10 = hKey;
      hKey = 0;
      if ( v10 )
        RegCloseKey(v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  return StateHandle;
}
