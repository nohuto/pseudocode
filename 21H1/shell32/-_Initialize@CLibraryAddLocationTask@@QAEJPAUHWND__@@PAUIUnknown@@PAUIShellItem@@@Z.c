/*
 * XREFs of ?_Initialize@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69CA6A20
 * Callers:
 *     ?InitializeWithNewLibraryName@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PBGPAUIShellItem@@@Z @ 0x69CA66AD (-InitializeWithNewLibraryName@CLibraryAddLocationTask@@QAEJPAUHWND__@@PAUIUnknown@@PBGPAUIShellI.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

HRESULT __thiscall CLibraryAddLocationTask::_Initialize(
        CLibraryAddLocationTask *this,
        HWND a2,
        struct IUnknown *a3,
        IUnknown *punk)
{
  HRESULT result; // eax
  struct IUnknown *v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)this = a2;
  if ( a3 )
  {
    v6 = a3;
    v7 = 1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 4);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (_DWORD *)this + 4,
               (int)&_GUID_00000000_0000_0000_c000_000000000046,
               &v6,
               &v7);
  }
  else
  {
    result = 0;
  }
  if ( result >= 0 )
  {
    if ( punk )
      return SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 3);
  }
  return result;
}
