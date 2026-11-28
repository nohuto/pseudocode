/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PAPAUIShellFolder@@@Z @ 0x698A768E
 * Callers:
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ?GetCachedItemFromShellItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698A72F0 (-GetCachedItemFromShellItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z @ 0x698A7EF0 (-CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z.c)
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CItemThumbnail::_CreateChildIdArray(void *a1, ULONG a2, HDSA *a3, _DWORD *a4)
{
  int ParentAndChildIDListFromItem; // edi
  ULONG Hi32; // eax
  HDSA v6; // eax
  ULONG v7; // ebx
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-50h]
  void **v11; // [esp+4h] [ebp-4Ch]
  struct _ITEMID_CHILD *pitem; // [esp+1Ch] [ebp-34h] BYREF
  void *v13; // [esp+20h] [ebp-30h]
  LPVOID pv; // [esp+24h] [ebp-2Ch] BYREF
  struct _ITEMID_CHILD *ppv; // [esp+28h] [ebp-28h] BYREF
  void *v16; // [esp+2Ch] [ebp-24h] BYREF
  struct tagPROPVARIANT v17; // [esp+30h] [ebp-20h] BYREF
  int v18; // [esp+4Ch] [ebp-4h]

  *a4 = 0;
  ParentAndChildIDListFromItem = (*(int (__thiscall **)(_DWORD, void *, ULONG *))(*(_DWORD *)a1 + 28))(
                                   *(_DWORD *)(*(_DWORD *)a1 + 28),
                                   a1,
                                   &v17.decVal.Hi32);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    Hi32 = v17.decVal.Hi32;
    if ( v17.decVal.Hi32 >= a2 )
    {
      Hi32 = a2;
      v17.decVal.Hi32 = a2;
    }
    if ( Hi32 )
    {
      v6 = DSA_Create(8, Hi32);
      *a3 = v6;
      if ( v6 )
      {
        ParentAndChildIDListFromItem = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v17.decVal.Hi32 )
            break;
          v16 = 0;
          v18 = 2;
          *(_DWORD *)&v17.vt = 0;
          v17.lVal = 0;
          ParentAndChildIDListFromItem = (*(int (__thiscall **)(_DWORD, void *, ULONG, ULONG *))(*(_DWORD *)a1 + 32))(
                                           *(_DWORD *)(*(_DWORD *)a1 + 32),
                                           a1,
                                           v7,
                                           &v17.ulVal);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(v17.puuid, (int)&v16, (int)&pv);
            if ( ParentAndChildIDListFromItem >= 0 )
              GetCachedItemFromShellItem((_DWORD **)v17.lVal, &v17, v10, v11);
          }
          LOBYTE(v18) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v17.decVal.Lo32);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CChildId_CreateInstanceEx(&ppv, (int)v10, (struct IChildId **)v11);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              pitem = ppv;
              v13 = *(void **)&v17.vt;
              ParentAndChildIDListFromItem = CDSA_Base<SAP_ITEM>::AppendItem(a3, &pitem, v8);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)pitem + 4))(
                  *(_DWORD *)(*(_DWORD *)pitem + 4),
                  pitem);
                if ( v13 )
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
                if ( !*a4 )
                  ParentAndChildIDListFromItem = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v16)(
                                                   **(_DWORD **)v16,
                                                   v16,
                                                   &_GUID_000214e6_0000_0000_c000_000000000046,
                                                   a4);
              }
              (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)ppv + 8))(
                *(_DWORD *)(*(_DWORD *)ppv + 8),
                ppv);
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v17);
          v18 = -1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v16);
          ++v7;
        }
        while ( ParentAndChildIDListFromItem >= 0 );
        if ( ParentAndChildIDListFromItem < 0 )
        {
          SafeRelease<IBrowserProgressSessionProvider>(a4);
          if ( *a3 )
          {
            DSA_DestroyCallback(*a3, CItemThumbnail::s_ChildIdAndItemDestroyCB, 0);
            *a3 = 0;
          }
        }
      }
      else
      {
        return -2147024882;
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return ParentAndChildIDListFromItem;
}
