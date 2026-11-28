/*
 * XREFs of ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18042B2D8
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18042A6AC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18002B2E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::_Initialize(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7[4]; // [rsp+28h] [rbp-10h] BYREF

  *((_DWORD *)this + 23) = *(_DWORD *)a2;
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 5);
  *((_DWORD *)this + 29) = *((_DWORD *)a2 + 14);
  v4 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 15) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v6 = *((_QWORD *)a2 + 6);
  v7[0] = 1;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 9);
  return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (__int64 *)this + 9,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v6,
           v7);
}
