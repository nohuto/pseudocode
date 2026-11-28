/*
 * XREFs of ??$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProximityShareOperation@@AAU_GUID@@$$QAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1040528A
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101160F1 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFil.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CProximityShareOperation@@QAE@XZ @ 0x1040532A (--0CProximityShareOperation@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IAEKXZ @ 0x10405671 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QAEJABU_GUID@@PAUIUnknown@@@Z @ 0x10407789 (-RuntimeClassInitialize@CProximityShareOperation@@QAEJABU_GUID@@PAUIUnknown@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
        volatile signed __int32 **a1,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  CProximityShareOperation *v5; // eax
  int v6; // esi
  volatile signed __int32 *v7; // edi
  volatile signed __int32 *v9; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CProximityShareOperation *)operator new(0x30u);
  if ( !v5 )
    return -2147024882;
  v7 = (volatile signed __int32 *)CProximityShareOperation::CProximityShareOperation(v5);
  v9 = v7;
  v6 = CProximityShareOperation::RuntimeClassInitialize((CProximityShareOperation *)v7, a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::InternalAddRef(v7 + 2);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&v9);
  return v6;
}
