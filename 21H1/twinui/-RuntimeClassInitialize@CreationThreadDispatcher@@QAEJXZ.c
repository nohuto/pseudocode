/*
 * XREFs of ?RuntimeClassInitialize@CreationThreadDispatcher@@QAEJXZ @ 0x100EB9AC
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VNonAgileDispatcher@@UIAsyncCallbackDispatcher@@$$V@Details@WRL@Microsoft@@YGJPAPAUIAsyncCallbackDispatcher@@@Z @ 0x100EBA07 (--$MakeAndInitialize@VNonAgileDispatcher@@UIAsyncCallbackDispatcher@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$AsAgile@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@YGJPAUIAsyncCallbackDispatcher@@PAVAgileRef@01@@Z @ 0x100EBA7C (--$AsAgile@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@YGJPAUIAsyncCallbackDispatcher@@PAVAgileRe.c)
 */

void *__thiscall CreationThreadDispatcher::RuntimeClassInitialize(CreationThreadDispatcher *this)
{
  void *v2; // eax
  void *v3; // esi
  IUnknown *v4; // esi
  int *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int *v10; // [esp+8h] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  pUnk = 0;
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((int *)&pUnk);
  v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<NonAgileDispatcher,IAsyncCallbackDispatcher,>(&pUnk);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      63,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
      v2,
      v8,
      v9,
      (int)v10);
  }
  else
  {
    v4 = pUnk;
    v10 = (int *)((char *)this + 28);
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
    v6 = (void *)Microsoft::WRL::AsAgile<IAsyncCallbackDispatcher>(v4, (IAgileReference **)v5);
    v3 = v6;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        64,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
        v6,
        v8,
        v9,
        (int)v10);
  }
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((int *)&pUnk);
  return v3;
}
