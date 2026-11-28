/*
 * XREFs of ?IsAvailablePositionForApp@@YG_NPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@@Z @ 0x103E8CA5
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

bool __fastcall IsAvailablePositionForApp(const WCHAR *a1, int a2, int a3, int a4)
{
  bool v5; // bl
  unsigned int v6; // esi
  _DWORD *v8; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v9; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, _DWORD **, _DWORD, unsigned int *))(*(_DWORD *)a4 + 12))(
         *(_DWORD *)(*(_DWORD *)a4 + 12),
         a4,
         2,
         a2,
         0,
         &v8,
         0,
         &v9) >= 0 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= v9 )
        break;
      v5 = !v8[v6] || CompareStringOrdinal(a1, -1, (LPCWCH)v8[v6], -1, 1) == 2;
      ++v6;
    }
    while ( !v5 );
    FreeRegisteredAppsList((void **)&v8, v9);
  }
  return v5;
}
