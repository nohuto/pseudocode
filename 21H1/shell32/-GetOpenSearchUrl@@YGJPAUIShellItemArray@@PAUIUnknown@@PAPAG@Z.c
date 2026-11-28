/*
 * XREFs of ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4
 * Callers:
 *     ?GetState@COpenSearchViewSiteState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98FA0 (-GetState@COpenSearchViewSiteState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_OnOpenSearchViewSite@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E6D0 (-_OnOpenSearchViewSite@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A86C23 (-GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     ?ReplaceSearchTerms@@YGJPBG0PAPAG@Z @ 0x69A8BC38 (-ReplaceSearchTerms@@YGJPBG0PAPAG@Z.c)
 */

int __userpurge GetOpenSearchUrl@<eax>(
        IUnknown *a1@<edx>,
        int a2@<ecx>,
        struct IShellItemArray *a3,
        struct IUnknown *a4,
        unsigned __int16 **a5)
{
  unsigned int v7; // ecx
  int ItemAt; // eax
  int ScopeFromSearch; // esi
  void *v10; // eax
  PWSTR v11; // eax
  const struct _GUID *v13; // [esp+0h] [ebp-34h]
  void **v14; // [esp+4h] [ebp-30h]
  unsigned int v15; // [esp+10h] [ebp-24h] BYREF
  void *v16; // [esp+14h] [ebp-20h] BYREF
  void *v17; // [esp+18h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-18h] BYREF
  PWSTR ppszOut; // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+30h] [ebp-4h]

  v7 = 0;
  v15 = 0;
  a3->lpVtbl = 0;
  v20 = 0;
  if ( a2 )
  {
    ItemAt = IShellItemArray_GetItemAt(
               0,
               a2,
               (struct IShellItemArray *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v15,
               v13,
               v14);
    v7 = v15;
    ScopeFromSearch = ItemAt;
  }
  else
  {
    ScopeFromSearch = -2147467259;
  }
  if ( ScopeFromSearch >= 0 )
  {
    v16 = 0;
    LOBYTE(v20) = 1;
    ScopeFromSearch = GetScopeFromSearch(v7, &v16);
    if ( ScopeFromSearch >= 0 )
    {
      v17 = 0;
      LOBYTE(v20) = 2;
      ScopeFromSearch = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v16 + 12))(
                          *(_DWORD *)(*(_DWORD *)v16 + 12),
                          v16,
                          0,
                          &BHID_SFObject,
                          &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                          &v17);
      if ( ScopeFromSearch >= 0 )
      {
        ppszOut = 0;
        LOBYTE(v20) = 3;
        ScopeFromSearch = INamedPropertyStore_GetString(
                            (int *)v17,
                            (unsigned int)L"OpenSearchHTMLRolloverTemplate",
                            &ppszOut);
        if ( ScopeFromSearch >= 0 )
        {
          if ( *ppszOut )
          {
            pv = 0;
            LOBYTE(v20) = 4;
            ScopeFromSearch = GetCurrentWordWheelText(a1, &pv);
            if ( ScopeFromSearch >= 0 )
              ScopeFromSearch = ReplaceSearchTerms(
                                  (int)pv,
                                  ppszOut,
                                  (const unsigned __int16 *)a3,
                                  (const unsigned __int16 *)v13,
                                  (unsigned __int16 **)v14);
            LOBYTE(v20) = 5;
            v10 = pv;
            pv = 0;
            CoTaskMemFree(v10);
          }
          else
          {
            ScopeFromSearch = -2147467259;
          }
        }
        LOBYTE(v20) = 6;
        v11 = ppszOut;
        ppszOut = 0;
        CoTaskMemFree(v11);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  return ScopeFromSearch;
}
