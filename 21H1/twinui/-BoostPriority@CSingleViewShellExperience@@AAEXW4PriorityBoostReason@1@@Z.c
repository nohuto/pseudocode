/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1025CD35
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DCDD (-ShowViewAsync@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?close_reset@?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x100D91E4 (-close_reset@-$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1-Destroy@-$DestroyThreadPoolTimer@USys.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$OnPriorityBoostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@SingleViewExperienceTelemetry@@SGX$$QAPBG0AAW4PriorityBoostReason@CSingleViewShellExperience@@AA_N$$QAH2@Z @ 0x1025BD9E (--$OnPriorityBoostRequested@PBGPBGAAW4PriorityBoostReason@CSingleViewShellExperience@@AA_NHAA_N@.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1025CD09 (-BoostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AAEJXZ @ 0x1025CF21 (-EnsureUnboostCallback@CSingleViewShellExperience@@AAEJXZ.c)
 */

char __thiscall CSingleViewShellExperience::BoostPriority(int this, int a2)
{
  int v3; // edi
  void *v4; // eax
  int v5; // edi
  void *v6; // eax
  _TP_TIMER *v7; // esi
  PTP_TIMER ThreadpoolTimer; // eax
  void *v9; // ecx
  PCWSTR StringRawBuffer; // eax
  HSTRING v12; // [esp-8h] [ebp-28h]
  HSTRING v13; // [esp-8h] [ebp-28h]
  unsigned int v14; // [esp+0h] [ebp-20h]
  const char *v15; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+8h] [ebp-18h]
  int v17; // [esp+Ch] [ebp-14h] BYREF
  PCWSTR v18; // [esp+10h] [ebp-10h] BYREF
  PCWSTR v19; // [esp+14h] [ebp-Ch] BYREF
  _FILETIME pftDueTime; // [esp+18h] [ebp-8h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  if ( a2 )
  {
    if ( a2 == 1 && (*(_BYTE *)(this + 100) & 0x20) == 0 && !*(_BYTE *)(this + 108) )
    {
      v3 = *(_DWORD *)(this + 64);
      *(_BYTE *)(this + 108) = 1;
      v4 = (void *)(*(int (__thiscall **)(int, int))(*(_DWORD *)v3 + 60))(v3, this);
      if ( (int)v4 < 0 )
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v4,
          v14,
          v15,
          v16);
    }
  }
  else
  {
    CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)this);
    if ( !*(_BYTE *)(this + 109) )
    {
      v5 = *(_DWORD *)(this + 64);
      *(_BYTE *)(this + 109) = 1;
      v6 = (void *)(*(int (__thiscall **)(int, int))(*(_DWORD *)v5 + 60))(v5, this);
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v6,
          v14,
          v15,
          v16);
    }
    v4 = (void *)CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)this);
    if ( (int)v4 < 0 )
      goto LABEL_11;
    pftDueTime.dwHighDateTime = -1;
    v7 = *(_TP_TIMER **)(this + 112);
    pftDueTime.dwLowDateTime = -300000000;
    if ( v7 )
      goto LABEL_16;
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_::_lambda_invoker_stdcall_,
                        (PVOID)this,
                        0);
    v9 = *(void **)(this + 112);
    v7 = ThreadpoolTimer;
    if ( v9 )
      wil::details::resource_policy<_TP_TIMER *,void (__stdcall *)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned int,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>::close_reset(v9);
    *(_DWORD *)(this + 112) = v7;
    if ( v7 )
LABEL_16:
      SetThreadpoolTimer(v7, &pftDueTime, 0, 0);
  }
  v12 = *(HSTRING *)(this + 8);
  v17 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v12, 0);
  v13 = *(HSTRING *)(this + 4);
  v18 = StringRawBuffer;
  v19 = WindowsGetStringRawBuffer(v13, 0);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           (int *)&v19,
           (int *)&v18,
           &a2,
           (_BYTE *)(this + 109),
           &v17,
           (_BYTE *)(this + 108));
}
