/*
 * XREFs of ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z @ 0x103E57E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::IsLockScreenFull(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // esi
  int DoesNotExceedMaxNCBApps; // eax
  BOOL v5; // ecx
  int v6; // edi
  unsigned int i; // ecx
  unsigned __int16 ***v9; // [esp+0h] [ebp-18h]
  unsigned int v10; // [esp+4h] [ebp-14h]
  unsigned int v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h] BYREF
  char v13; // [esp+17h] [ebp-1h] BYREF

  v3 = 0;
  DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                              this,
                              a2,
                              -1,
                              2,
                              0,
                              &v13);
  v5 = DoesNotExceedMaxNCBApps < 0;
  *a3 = v5;
  if ( DoesNotExceedMaxNCBApps >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, BOOL, BOOL, int *, bool, unsigned int *))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           2,
           v5,
           v5,
           &v12,
           DoesNotExceedMaxNCBApps < 0,
           &v11);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          17,
          (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v3);
    }
    else
    {
      v6 = 0;
      for ( i = 0; i < v11; ++i )
      {
        if ( *(_DWORD *)(v12 + 4 * i) )
          ++v6;
      }
      *a3 = v6 == 7;
      FreeRegisteredAppsList(v9, v10);
    }
  }
  return v3;
}
