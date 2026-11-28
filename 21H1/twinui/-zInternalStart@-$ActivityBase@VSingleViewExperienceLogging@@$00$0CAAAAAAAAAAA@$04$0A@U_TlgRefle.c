/*
 * XREFs of ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100CB781
 * Callers:
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z @ 0x1009EC63 (-StartActivity@Hide@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z.c)
 *     ?StartActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0_N@Z @ 0x1009EE76 (-StartActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0_N.c)
 *     ?StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x100D6691 (-StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 *     ?StartActivity@Launch@SingleViewExperienceTelemetry@@QAEXPBG0PAX@Z @ 0x1025DD88 (-StartActivity@Launch@SingleViewExperienceTelemetry@@QAEXPBG0PAX@Z.c)
 *     ?StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXPBG0I@Z @ 0x1025DE2C (-StartActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QAEXPBG0I@Z.c)
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z @ 0x1025DF56 (-StartActivity@Show@SingleViewExperienceTelemetry@@QAEXPBG0IPAX@Z.c)
 *     ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QAEXPBG0@Z @ 0x1025E048 (-StartActivity@Uncloak@SingleViewExperienceTelemetry@@QAEXPBG0@Z.c)
 *     ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0I_N11@Z @ 0x1025E0D3 (-StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QAEXPBG0I_N11@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  int result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v5);
  v2 = this[6];
  if ( **((_DWORD **)SingleViewExperienceLogging::Instance() + 1) > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  result = v5;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v5 = result;
    v4 = ReleaseSRWLockExclusive;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
