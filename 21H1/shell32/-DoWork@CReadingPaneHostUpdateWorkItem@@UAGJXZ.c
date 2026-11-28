/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEEC70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7 (-GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40 (-GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPreviewItemFromArray@@YGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z @ 0x69BEEE01 (-GetPreviewItemFromArray@@YGJPAUIShellItemArray@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CReadingPaneHostUpdateWorkItem::DoWork@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        CReadingPaneHostUpdateWorkItem *this)
{
  int PreviewItemFromArray; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-30h]
  void **v6; // [esp+4h] [ebp-2Ch]
  struct IShellItemArrayVtbl *lpVtbl; // [esp+10h] [ebp-20h] BYREF
  int v8; // [esp+14h] [ebp-1Ch] BYREF
  void *v9; // [esp+18h] [ebp-18h] BYREF
  IShellItemArray v10; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  GIT_RegisterProgress((int)&_GUID_7dc63744_308a_41b0_b21f_52e7edbce935, a2, (int *)this + 14, a1);
  v11 = 0;
  v9 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    PreviewItemFromArray = CMarshaledInterface::_Unmarshal(
                             (CReadingPaneHostUpdateWorkItem *)((char *)this + 40),
                             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                             &v9,
                             1);
    if ( PreviewItemFromArray >= 0 )
    {
      v10.lpVtbl = 0;
      LOBYTE(v11) = 1;
      PreviewItemFromArray = GetPreviewItemFromArray(&v10, v5, v6);
      if ( PreviewItemFromArray >= 0 )
      {
        v8 = 1;
        lpVtbl = v10.lpVtbl;
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
        PreviewItemFromArray = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                 (_DWORD *)this + 11,
                                 (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &lpVtbl,
                                 &v8);
      }
      LOBYTE(v11) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
    }
  }
  else
  {
    PreviewItemFromArray = -2147467259;
  }
  GIT_UnregisterProgress((int)&_GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 14), v5, (unsigned int)v6);
  *((_DWORD *)this + 12) = PreviewItemFromArray >= 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  return 0;
}
