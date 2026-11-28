/*
 * XREFs of ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x69BE9BB1
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BE94D6 (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CPreviewThumbnailDevirtualizeSelectionWorkItem::_Initialize(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct SELECTION_DEVIRTUALIZATION_PARAMS *a2)
{
  int v3; // ecx
  int v4; // eax
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  *((_DWORD *)this + 14) = *(_DWORD *)a2;
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 9);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 11);
  v3 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 21) = v3;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  v4 = *((_DWORD *)a2 + 10);
  v7 = 1;
  v6 = v4;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
  return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (_DWORD *)this + 11,
           (int)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v6,
           &v7);
}
