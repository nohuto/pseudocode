/*
 * XREFs of ?Init@CMNEnumTask@@QAEJPAU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@@Z @ 0x69CE8C9D
 * Callers:
 *     ?AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8A14 (-AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CMNEnumTask::Init@<eax>(
        CMNEnumTask *this@<ecx>,
        int a2@<esi>,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IUnknown *a4)
{
  struct IUnknown *v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  if ( a4 )
  {
    v7 = 1;
    v6 = a4;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 13);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      (_DWORD *)this + 13,
      (int)&_GUID_00000000_0000_0000_c000_000000000046,
      &v6,
      &v7);
  }
  return SHILClone((_DWORD *)this + 12, (unsigned __int16 *)a3, a2);
}
