/*
 * XREFs of ?_GetItemStore@CFolderThumbnail@@AAEJABU_GUID@@PAPAX@Z @ 0x69C44EC2
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54 (-_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CFolderThumbnail::_GetItemStore(CFolderThumbnail *this, const struct _GUID *a2, void **a3)
{
  HRESULT Service; // esi
  _DWORD **v5; // edx
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  Service = -2147467259;
  *a3 = 0;
  v5 = (_DWORD **)*((_DWORD *)this + 15);
  if ( v5 )
  {
    Service = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
                **v5,
                v5,
                &_GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
                a3);
    if ( Service < 0 )
    {
      ppvOut[0] = 0;
      ppvOut[4] = 0;
      Service = IUnknown_QueryService(
                  *((IUnknown **)this + 15),
                  &IID_IFolderView,
                  &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                  ppvOut);
      if ( Service >= 0 )
        Service = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)ppvOut[0] + 12))(
                    *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
                    ppvOut[0],
                    OID_FlatItemStore,
                    &_GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
                    a3);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
    }
  }
  return Service;
}
