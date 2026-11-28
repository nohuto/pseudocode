/*
 * XREFs of ?Initialize@CheckAndReNavigateToParentTask@@QAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBB891
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge CheckAndReNavigateToParentTask::Initialize@<eax>(
        CheckAndReNavigateToParentTask *this@<ecx>,
        int a2@<esi>,
        struct IUnknown *a3,
        int a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const struct _ITEMIDLIST_ABSOLUTE *a6)
{
  int v7; // edx
  struct IUnknown *v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  v10 = 1;
  v9 = a3;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 3);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (_DWORD *)this + 3,
         (int)&_GUID_00000000_0000_0000_c000_000000000046,
         &v9,
         &v10);
  if ( v7 >= 0 )
  {
    v7 = SHILClone((_DWORD *)this + 1, (unsigned __int16 *)a5, a2);
    if ( v7 >= 0 )
    {
      v7 = SHILClone((_DWORD *)this + 2, (unsigned __int16 *)a6, a2);
      if ( v7 >= 0 )
        *(_DWORD *)this = a4;
    }
  }
  return v7;
}
