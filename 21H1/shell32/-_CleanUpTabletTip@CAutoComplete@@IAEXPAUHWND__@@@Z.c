/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0C50
 * Callers:
 *     ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93 (-Cleanup@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x698C0A50 (-QueryInterface@CAutoComplete@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _DWORD *v2; // edi
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = (_DWORD *)((char *)this + 1244);
  if ( *((_DWORD *)this + 311) )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    if ( CAutoComplete::QueryInterface(this, &_GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, ppv) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, HWND, void *))(*(_DWORD *)*v2 + 16))(
        *(_DWORD *)(*(_DWORD *)*v2 + 16),
        *v2,
        a2,
        ppv[0]);
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
}
