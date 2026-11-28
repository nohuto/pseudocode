/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180315960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014F8B4 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??R?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x1803149E4 (--R-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CMarshaledInterface *v2; // rcx
  void *v3; // rcx
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v5 = 0LL;
  v2 = (CMarshaledInterface *)(a1 + 40);
  if ( !*(_QWORD *)(v1 + 24) || (int)CMarshaledInterface::Unmarshal<IInspectable>(v2, &v5) >= 0 )
    CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::operator()(
      v1,
      (__int64)v5);
  v3 = *(void **)(v1 + 32);
  if ( v3 )
    SetEvent(v3);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
}
