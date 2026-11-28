/*
 * XREFs of ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UAGJPAH@Z @ 0x103E5710
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::IsAlarmSlotFull(CLockScreenApplicationManagerBase *this, int *a2)
{
  int v2; // edi
  int v3; // esi
  unsigned int i; // ecx
  unsigned __int16 ***v6; // [esp+0h] [ebp-14h]
  unsigned int v7; // [esp+4h] [ebp-10h]
  unsigned int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, _DWORD, int *, _DWORD, unsigned int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         16,
         0,
         0,
         &v9,
         0,
         &v8);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        18,
        (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v2);
  }
  else
  {
    v3 = 0;
    for ( i = 0; i < v8; ++i )
    {
      if ( *(_DWORD *)(v9 + 4 * i) )
        ++v3;
    }
    *a2 = v3 == 1;
    FreeRegisteredAppsList(v6, v7);
  }
  return v2;
}
