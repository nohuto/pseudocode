/*
 * XREFs of ?SetAlarmApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z @ 0x103E5AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::SetAlarmApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  int v3; // esi
  unsigned int v4; // edx
  int v5; // eax
  unsigned __int16 ***v7; // [esp+0h] [ebp-14h]
  unsigned int v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v10; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, _DWORD, int *, _DWORD, unsigned int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         16,
         0,
         0,
         &v9,
         0,
         &v10);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        16,
        (int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v3);
  }
  else
  {
    v4 = v10;
    if ( v10 )
    {
      do
      {
        if ( *(_DWORD *)(v9 + 4 * v2) )
        {
          v5 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, _DWORD, int, int))(*(_DWORD *)this + 16))(
                 *(_DWORD *)(*(_DWORD *)this + 16),
                 this,
                 16,
                 0,
                 *(_DWORD *)(v9 + 4 * v2),
                 -1,
                 1);
          v4 = v10;
          v3 = v5;
        }
        ++v2;
      }
      while ( v2 < v4 );
    }
    FreeRegisteredAppsList(v7, v8);
  }
  if ( v3 >= 0 )
    return (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, _DWORD, const unsigned __int16 *, int, _DWORD))(*(_DWORD *)this + 16))(
             *(_DWORD *)(*(_DWORD *)this + 16),
             this,
             16,
             0,
             a2,
             -1,
             0);
  return v3;
}
