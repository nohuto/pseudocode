/*
 * XREFs of ?_Initialize@CReadingPaneHostUpdateWorkItem@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x69BEF66D
 * Callers:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BEE7A7 (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrame.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CReadingPaneHostUpdateWorkItem::_Initialize(
        CReadingPaneHostUpdateWorkItem *this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 13) = *(_DWORD *)a2;
  *((_DWORD *)this + 15) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 2);
  IUnknown_Set((IUnknown **)this + 17, *((IUnknown **)a2 + 3));
  v3 = *((_DWORD *)a2 + 4);
  v6 = 1;
  v5 = v3;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 10);
  return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (_DWORD *)this + 10,
           (int)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v5,
           &v6);
}
