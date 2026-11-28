/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x18030D3A0
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18030CED0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18008F4A4 (GetParentAndChildIDListFromItem.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1800C661C (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18030C63C (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CItemThumbnail::_CreateChildIdArray(__int64 a1, __int64 a2, unsigned int a3, HDSA *a4, __int64 *a5)
{
  int ParentAndChildIDListFromItem; // ebx
  int v9; // edx
  HDSA v10; // rax
  unsigned int v11; // edi
  const struct _GUID *v12; // rdx
  __int64 v13; // rdx
  struct IChildId *v15; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  struct IChildId *pitem; // [rsp+30h] [rbp-40h] BYREF
  void *v18; // [rsp+38h] [rbp-38h]
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-28h] BYREF
  void *v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = v19;
    if ( v19 >= a3 )
      v9 = a3;
    v19 = v9;
    if ( v9 )
    {
      v10 = g_pfn_DSA_Create(16, v9);
      *a4 = v10;
      if ( v10 )
      {
        ParentAndChildIDListFromItem = 0;
        v11 = 0;
        do
        {
          if ( v11 >= v19 )
            break;
          v22 = 0LL;
          v21 = 0LL;
          v20 = 0LL;
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)a2 + 64LL))(
                                           a2,
                                           v11,
                                           &v20);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                             v20,
                                             (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                             &v22,
                                             &pv);
            if ( ParentAndChildIDListFromItem >= 0 )
              GetCachedItemFromShellItem(v20, v12, &v21);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v13, &v15);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              pitem = v15;
              v18 = v21;
              if ( DSA_InsertItem(*a4, 0x7FFFFFFF, &pitem) == -1 )
              {
                ParentAndChildIDListFromItem = -2147024882;
              }
              else
              {
                ParentAndChildIDListFromItem = 0;
                (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)pitem + 8LL))(pitem);
                if ( v18 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
                if ( !*a5 )
                  ParentAndChildIDListFromItem = (**v22)(v22, &GUID_000214e6_0000_0000_c000_000000000046, a5);
              }
              (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v15 + 16LL))(v15);
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
          ++v11;
        }
        while ( ParentAndChildIDListFromItem >= 0 );
        if ( ParentAndChildIDListFromItem < 0 )
        {
          SafeRelease<IUpdatableItemSet>(a5);
          if ( *a4 )
          {
            g_pfn_DSA_DestroyCallback(*a4, CItemThumbnail::s_ChildIdAndItemDestroyCB, 0LL);
            *a4 = 0LL;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
