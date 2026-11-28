/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHGetAssocKeysForIDList@12 @ 0x69A72CAC (_SHGetAssocKeysForIDList@12.c)
 *     ?SHRegCloseKeys@@YGXQAPAUHKEY__@@I@Z @ 0x69ADF200 (-SHRegCloseKeys@@YGXQAPAUHKEY__@@I@Z.c)
 */

HRESULT __thiscall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, HMENU a2, struct _DSA *a3, int a4)
{
  HRESULT v4; // edi
  int v5; // ecx
  unsigned int v6; // esi
  HDSA v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // esi
  int v11; // esi
  IUnknown *v12; // esi
  PVOID ItemPtr; // eax
  IUnknown *v15; // [esp-4h] [ebp-160h]
  int v16[5]; // [esp+10h] [ebp-14Ch] BYREF
  struct _DSA *v17; // [esp+24h] [ebp-138h]
  HMENU v18; // [esp+28h] [ebp-134h]
  HRESULT v19; // [esp+2Ch] [ebp-130h]
  IUnknown **v20; // [esp+34h] [ebp-128h]
  int v21; // [esp+38h] [ebp-124h]
  HDSA hdsa; // [esp+3Ch] [ebp-120h] BYREF
  LPITEMIDLIST ppidl; // [esp+40h] [ebp-11Ch] BYREF
  unsigned int pitem; // [esp+44h] [ebp-118h] BYREF
  HKEY rgKeys[69]; // [esp+48h] [ebp-114h] BYREF

  v20 = this;
  v4 = -2147024882;
  v18 = a2;
  v17 = a3;
  if ( a2 )
  {
    v4 = SHGetIDListFromObject(this[5], &ppidl);
    if ( v4 >= 0 )
    {
      v6 = SHGetAssocKeysForIDList(ppidl, rgKeys, v5);
      v21 = v6;
      hdsa = 0;
      v7 = DSA_Create(16, 4);
      if ( v7 && CDSA_Base<unsigned long>::Create(&hdsa, 5) )
      {
        v4 = 0;
        v8 = 0;
        v19 = 0;
        pitem = 0;
        if ( v6 )
        {
          v9 = v6;
          do
          {
            v10 = *(_DWORD *)v7;
            _AddItemsFromKey(v7, rgKeys[v8], L"shellex\\DragDropHandlers", 0, 0, 0, 0, 0);
            if ( *(_DWORD *)v7 - v10 > 0 )
            {
              v11 = *(_DWORD *)v7 - v10;
              do
              {
                g_pfn_DSA_InsertItem(hdsa, 0x7FFFFFFF, &pitem);
                --v11;
              }
              while ( v11 );
            }
            v8 = pitem + 1;
            pitem = v8;
          }
          while ( v8 < v9 );
          v4 = v19;
        }
        v12 = v20[1];
        v16[0] = (int)v18;
        v16[1] = 0;
        v16[2] = 4096;
        v16[3] = 0x7FFF;
        v16[4] = 0;
        ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
        v15 = v12;
        v6 = v21;
        HDXA_QueryContextMenu(v17, v20[8], v21, (int)rgKeys, 0, (int)ppidl, (int)v16, a4 != 0, v7, (int)ItemPtr, v15);
      }
      DSA_Destroy(v7);
      CDSA_Base<tagITEMKEY>::Destroy(&hdsa);
      SHRegCloseKeys((int)rgKeys, v6);
      CoTaskMemFree(ppidl);
      rgKeys[68] = (HKEY)-1;
    }
  }
  return v4;
}
