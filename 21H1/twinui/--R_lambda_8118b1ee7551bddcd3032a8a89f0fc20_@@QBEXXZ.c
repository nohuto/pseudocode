/*
 * XREFs of ??R_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@QBEXXZ @ 0x101A9BC0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x101AEBA0 (-Run@-$CTaskWrapper@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YGJPAUIActivationErrorPopup@@PAVAgileRef@01@@Z @ 0x101A92C5 (--$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YGJPAUIActivationErrorPopup@@PAVAgileRef@01@@.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActivationErrorPopupHost@@@Z @ 0x101A9768 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActivati.c)
 */

int __thiscall _lambda_8118b1ee7551bddcd3032a8a89f0fc20_::operator()(int this)
{
  IUnknown *v2; // esi
  int *v3; // eax
  int *v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v6);
  **(_DWORD **)(this + 8) = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(&v6);
  if ( **(int **)(this + 8) >= 0 )
  {
    v2 = v6 != 0 ? (IUnknown *)(v6 + 8) : 0;
    v5 = *(int **)(this + 4);
    v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v5);
    **(_DWORD **)(this + 8) = Microsoft::WRL::AsAgile<IActivationErrorPopup>(v2, (IAgileReference **)v3);
  }
  return Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v6);
}
