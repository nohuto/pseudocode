/*
 * XREFs of ?_Initialize@CGetPropertiesWorkItem@@AAEJPAUIUnknown@@PAUIShellItemArray@@1@Z @ 0x698AF93D
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698AF887 (-CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CGetPropertiesWorkItem::_Initialize(
        LPITEMIDLIST *this,
        IUnknown *punk,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  HRESULT v5; // esi
  struct IShellItemArray *v6; // eax
  struct IShellItemArray *v8; // [esp+Ch] [ebp-14h] BYREF
  int v9; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-8h] BYREF

  ppvOut = 0;
  v10 = (int)a4;
  v5 = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject((IUnknown *)ppvOut, this + 11);
    if ( v5 >= 0 )
    {
      if ( a3 )
      {
        v9 = 1;
        v8 = a3;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 12);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &v8,
               &v9);
      }
      if ( v5 >= 0 )
      {
        v6 = (struct IShellItemArray *)v10;
        if ( v10 )
        {
          v10 = 1;
          v8 = v6;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 14);
          v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 &v8,
                 &v10);
        }
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v5;
}
