/*
 * XREFs of ??$MakeAndInitialize@VAvailableNetworksExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVAvailableNetworksExperienceFlowCF@@@Z @ 0x10357A6D
 * Callers:
 *     ??$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x103578D0 (--$CreateClassFactory@VAvailableNetworksExperienceFlowCF@@@Details@WRL@Microsoft@@YGJPAIPBUCreat.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A4850 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A7620 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0AvailableNetworksExperienceFlowCF@@QAE@XZ @ 0x10357AB6 (--0AvailableNetworksExperienceFlowCF@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<AvailableNetworksExperienceFlowCF,AvailableNetworksExperienceFlowCF,>(
        AvailableNetworksExperienceFlowCF **this)
{
  int v2; // esi
  AvailableNetworksExperienceFlowCF *v3; // eax
  AvailableNetworksExperienceFlowCF *v4; // eax
  AvailableNetworksExperienceFlowCF *v5; // edi

  v2 = 0;
  *this = 0;
  v3 = (AvailableNetworksExperienceFlowCF *)operator new(0x14u);
  if ( !v3 )
    return -2147024882;
  v4 = AvailableNetworksExperienceFlowCF::AvailableNetworksExperienceFlowCF(v3);
  v5 = v4;
  if ( v4 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((int)v4);
  *this = v5;
  if ( v5 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
  return v2;
}
