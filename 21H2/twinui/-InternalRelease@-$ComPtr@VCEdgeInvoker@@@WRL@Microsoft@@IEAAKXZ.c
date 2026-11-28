/*
 * XREFs of ?InternalRelease@?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x18001931C
 * Callers:
 *     _dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__ @ 0x1800FCA60 (_dynamic_atexit_destructor_for__CShellSnapComponent--s_spTrustedComponentForegroundControl__.c)
 *     _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x1800FCAA0 (_dynamic_atexit_destructor_for__WindowManagementEvents--s_foregroundControl__.c)
 *     _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1800FCAC0 (_dynamic_atexit_destructor_for__CEdgeInvoker--s_spTimerInstance__.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802BFEF4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
