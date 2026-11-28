/*
 * XREFs of ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18027EE64
 * Callers:
 *     ?GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18027F1E0 (-GetState@COpenSearchViewSiteState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180285F80 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800030AC (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x1800D0FBC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18020A284 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180267D48 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18026E90C (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetOpenSearchUrl(struct IShellItemArray *a1, struct IUnknown *a2, unsigned __int16 **a3)
{
  struct IShellItem *v6; // rcx
  int ItemAt; // ebx
  void *v8; // rcx
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v13; // [rsp+48h] [rbp-18h] BYREF
  void *v14; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  if ( a1 )
  {
    ItemAt = IShellItemArray_GetItemAt(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
    v6 = (struct IShellItem *)v14;
  }
  else
  {
    ItemAt = -2147467259;
  }
  if ( ItemAt >= 0 )
  {
    v13 = 0LL;
    ItemAt = GetScopeFromSearch(v6, &v13);
    if ( ItemAt >= 0 )
    {
      *(_QWORD *)pv.Data4 = 0LL;
      ItemAt = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned __int8 *))v13->lpVtbl->BindToHandler)(
                 v13,
                 0LL,
                 &BHID_SFObject,
                 &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 pv.Data4);
      if ( ItemAt >= 0 )
      {
        v11 = 0LL;
        ItemAt = INamedPropertyStore_GetString(*(__int64 **)pv.Data4, (__int64)L"OpenSearchHTMLRolloverTemplate", &v11);
        if ( ItemAt >= 0 )
        {
          if ( *v11 )
          {
            *(_QWORD *)&pv.Data1 = 0LL;
            ItemAt = GetCurrentWordWheelText(a2, &pv);
            if ( ItemAt >= 0 )
              ItemAt = ReplaceSearchTerms(v11, *(const unsigned __int16 **)&pv.Data1, a3);
            v8 = *(void **)&pv.Data1;
            *(_QWORD *)&pv.Data1 = 0LL;
            CoTaskMemFree(v8);
          }
          else
          {
            ItemAt = -2147467259;
          }
        }
        v9 = v11;
        v11 = 0LL;
        CoTaskMemFree(v9);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pv.Data4);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
  return (unsigned int)ItemAt;
}
