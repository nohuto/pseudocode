/*
 * XREFs of ?Initialize@CGetSupportStatusTask@@QAEJPAUIShellItem@@PAUIFolderView2@@H@Z @ 0x69BFC715
 * Callers:
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MAEJXZ @ 0x69BFD650 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MAEJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

int __thiscall CGetSupportStatusTask::Initialize(
        CGetSupportStatusTask *this,
        IUnknown *punk,
        struct IFolderView2 *a3,
        int a4)
{
  int v5; // ecx
  struct IFolderView2 *v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 1;
  v7 = a3;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 3);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (_DWORD *)this + 3,
         (int)&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v7,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 4);
    if ( v5 >= 0 )
      *((_DWORD *)this + 2) = a4;
  }
  return v5;
}
