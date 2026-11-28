/*
 * XREFs of ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IAEJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6777
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

int __userpurge CLockScreenApplicationManagerBase::_FindAppAtOrder@<eax>(
        int *a1@<ecx>,
        unsigned __int16 ***a2@<edi>,
        unsigned int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  int v6; // esi
  int v7; // esi
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-10h]
  int v11; // [esp+8h] [ebp-8h] BYREF
  unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

  v6 = *a1;
  *a6 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int *, int, int, _DWORD, int *, _DWORD, unsigned int *))(v6 + 12))(
         *(_DWORD *)(v6 + 12),
         a1,
         a4,
         a5,
         0,
         &v11,
         0,
         &v12);
  if ( v7 >= 0 )
  {
    v7 = -2147024809;
    if ( a3 < v12 )
    {
      v8 = *(_DWORD *)(v11 + 4 * a3);
      *(_DWORD *)(v11 + 4 * a3) = 0;
      v7 = 0;
      *a6 = v8;
    }
    FreeRegisteredAppsList(a2, v10);
  }
  return v7;
}
