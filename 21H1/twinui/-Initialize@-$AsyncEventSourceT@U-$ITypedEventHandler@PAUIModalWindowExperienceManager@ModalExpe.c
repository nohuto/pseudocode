/*
 * XREFs of ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJXZ @ 0x102CD7A7
 * Callers:
 *     ?_lambda_invoker_stdcall_@_lambda_f8f6f282692bec30e13c1b3e72c245a3_@@CGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x102C8320 (-_lambda_invoker_stdcall_@_lambda_f8f6f282692bec30e13c1b3e72c245a3_@@CGHPAT_RTL_RUN_ONCE@@PAXPAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YGJPAPAUIEventInvocationContext@details@wil@@@Z @ 0x102C9120 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 */

int __thiscall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(
        int this)
{
  int v1; // edi
  int v2; // esi
  int v3; // edx
  int v5; // esi
  _DWORD *v6; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *(_BYTE *)(this + 16) )
  {
    v1 = *(_DWORD *)(this + 20);
    if ( !v1 )
    {
      v2 = -2147024882;
      v3 = 680;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
        (void *)v2,
        v7,
        v8,
        savedregs);
      return v2;
    }
    v5 = this + 24;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 24));
    v2 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v1 + 24))(*(_DWORD *)(*(_DWORD *)v1 + 24), v1, v5);
    if ( v2 < 0 )
    {
      v3 = 681;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = (_DWORD *)(this + 24);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 24));
    v2 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::EventInvocationContext<1>,wil::details::IEventInvocationContext,>(v6);
    if ( v2 < 0 )
    {
      v3 = 685;
      goto LABEL_4;
    }
  }
  return 0;
}
