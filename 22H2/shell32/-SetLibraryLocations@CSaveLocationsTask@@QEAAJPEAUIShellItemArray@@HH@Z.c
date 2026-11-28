/*
 * XREFs of ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z @ 0x180521E98
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18051B8E8 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C110 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18002B2E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 */

__int64 __fastcall CSaveLocationsTask::SetLibraryLocations(
        CSaveLocationsTask *this,
        struct IShellItemArray *a2,
        int a3,
        int a4)
{
  __int64 result; // rax
  struct IShellItemArray *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 1;
  v8 = a2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 6);
  result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (__int64 *)this + 6,
             (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v8,
             v9);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 14) |= 1u;
    *((_DWORD *)this + 16) = a3;
    *((_DWORD *)this + 17) = a4;
  }
  return result;
}
