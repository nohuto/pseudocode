/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVDevicesFlowExperienceFlowCF@@@Z @ 0x103570DD
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10356F40 (--$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A4850 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x100A7620 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0DevicesFlowExperienceFlowCF@@QAE@XZ @ 0x10357172 (--0DevicesFlowExperienceFlowCF@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,DevicesFlowExperienceFlowCF,>(
        DevicesFlowExperienceFlowCF **this)
{
  int v2; // esi
  DevicesFlowExperienceFlowCF *v3; // eax
  DevicesFlowExperienceFlowCF *v4; // eax
  DevicesFlowExperienceFlowCF *v5; // edi

  v2 = 0;
  *this = 0;
  v3 = (DevicesFlowExperienceFlowCF *)operator new(0x14u);
  if ( !v3 )
    return -2147024882;
  v4 = DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v3);
  v5 = v4;
  if ( v4 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((int)v4);
  *this = v5;
  if ( v5 )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
  return v2;
}
