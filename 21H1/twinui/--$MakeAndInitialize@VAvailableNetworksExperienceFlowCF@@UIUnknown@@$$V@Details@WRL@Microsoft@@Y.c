/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10357A24
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAvailableNetworksExperienceFlowCF@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10357BE0 (-CreateInstance@-$SimpleClassFactory@VAvailableNetworksExperienceFlowCF@@$0A@@WRL@Microsoft@@UAG.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A7620 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$05@Details@WRL@Microsoft@@KGJPAV?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x1019AC55 (--$AsIID@V-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@-$RuntimeC.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QAE@XZ @ 0x10357AB6 (--0AvailableNetworksExperienceFlowCF@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,IUnknown,>(_DWORD *this)
{
  AvailableNetworksExperienceFlowCF *v2; // eax
  int v3; // esi
  AvailableNetworksExperienceFlowCF *v4; // edi

  *this = 0;
  v2 = (AvailableNetworksExperienceFlowCF *)operator new(0x14u);
  if ( !v2 )
    return -2147024882;
  v4 = AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<6>::AsIID<Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
         (int)v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  if ( v4 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
  return v3;
}
