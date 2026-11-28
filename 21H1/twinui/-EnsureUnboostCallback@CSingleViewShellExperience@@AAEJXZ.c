/*
 * XREFs of ?EnsureUnboostCallback@CSingleViewShellExperience@@AAEJXZ @ 0x1025CF21
 * Callers:
 *     ?BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1025CD35 (-BoostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QAE@XZ @ 0x100AE4A0 (--1WeakRef@WRL@Microsoft@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___ @ 0x1013CBB9 (Microsoft--WRL--Callback_Windows--Foundation--IEventHandler_IInspectable_____lambda_e8e91dfef19f.c)
 *     ??$AsAgile@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YGJPAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAVAgileRef@01@@Z @ 0x1025BB25 (--$AsAgile@U-$IEventHandler@PAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YGJPAU-$IEvent.c)
 */

HRESULT __thiscall CSingleViewShellExperience::EnsureUnboostCallback(CSingleViewShellExperience *this)
{
  int *v2; // edi
  HRESULT v4; // esi
  int v5; // edx
  int *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9[2]; // [esp+8h] [ebp-10h] BYREF
  int *v10; // [esp+10h] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v2 = (int *)((char *)this + 116);
  if ( *((_DWORD *)this + 29) )
    return 0;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)v9, (CSingleViewShellExperience *)((char *)this + 68));
  v9[1] = (int)this;
  Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___(&pUnk);
  Microsoft::WRL::WeakRef::~WeakRef(v9);
  if ( pUnk )
  {
    v10 = v2;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
    v4 = Microsoft::WRL::AsAgile<Windows::Foundation::IEventHandler<IInspectable *>>(pUnk, (IAgileReference **)v6);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 1100;
  }
  else
  {
    v4 = -2147024882;
    v5 = 1099;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (void *)v4,
    v7,
    v8,
    v9[0]);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  return v4;
}
