/*
 * XREFs of ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E3C0 (-OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z @ 0x69949F31 (-_UpdateListViewItemCount@CListViewHost@@AAEXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z @ 0x699778EE (-IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z @ 0x69C05B6E (-_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z.c)
 */

int __stdcall CListViewHost::OnItemChanged(int a1, char a2, struct IItem *a3, int a4)
{
  BOOL v4; // ebx
  int v5; // ebx
  CListViewHost *v6; // esi
  int v7; // eax
  BOOL v8; // esi
  void (__thiscall *v9)(_DWORD, BOOL, int); // edi
  int IsSelected; // eax
  struct IUnknown *v12; // [esp+0h] [ebp-40h]
  struct IUnknown *v13; // [esp+4h] [ebp-3Ch]
  PROPVARIANT propvarIn; // [esp+14h] [ebp-2Ch] BYREF
  _BYTE v15[4]; // [esp+24h] [ebp-1Ch] BYREF
  int v16; // [esp+28h] [ebp-18h] BYREF
  BOOL pfRet[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v16 = a1;
  if ( *(_DWORD *)(a1 + 468) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    v18 = 0;
    (*(void (__thiscall **)(_DWORD, struct IItem *, int, int *, PROPVARIANT *, _BYTE *))(*(_DWORD *)a3 + 12))(
      *(_DWORD *)(*(_DWORD *)a3 + 12),
      a3,
      1,
      PKEY_IsGroup,
      &propvarIn,
      v15);
    PropVariantToBoolean(&propvarIn, pfRet);
    v4 = !pfRet[0];
    v18 = -1;
    PropVariantClear(&propvarIn);
    if ( v4 )
    {
      v5 = v16;
      if ( *(_DWORD *)(v16 + 596)
        && (SHIsSameObject(v12, v13)
         || (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, int *))(*(_DWORD *)a3 + 24))(
              *(_DWORD *)(*(_DWORD *)a3 + 24),
              a3,
              *(_DWORD *)(v5 + 596),
              &v16) >= 0
         && !v16) )
      {
        CListViewHost::_OnInfoTipReady((CListViewHost *)(v5 - 48), a3, *(const unsigned __int16 **)(v5 + 600));
        SafeRelease<IFolderFilter>((int *)(v5 + 596));
        CoTaskMemFree(*(LPVOID *)(v5 + 600));
        *(_DWORD *)(v5 + 600) = 0;
      }
      v6 = (CListViewHost *)(v5 - 48);
      v7 = CListViewHost::ItemToListViewIndex((CListViewHost *)(v5 - 48), a3);
      if ( v7 != -1 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD *, int, int))(**((_DWORD **)v6 + 128) + 204))(
          *(_DWORD *)(**((_DWORD **)v6 + 128) + 204),
          *((_DWORD **)v6 + 128),
          v7,
          v7);
        v6 = (CListViewHost *)(v5 - 48);
      }
      if ( (a2 & 2) != 0 )
      {
        pfRet[0] = 0;
        v18 = 1;
        if ( CListViewHost::_GetHost(v6, (struct IListControlHost **)pfRet) >= 0 )
        {
          v8 = pfRet[0];
          v9 = *(void (__thiscall **)(_DWORD, BOOL, int))(*(_DWORD *)pfRet[0] + 84);
          IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(v5 + 452), a3);
          v9(v9, v8, IsSelected);
          (*(void (__thiscall **)(_DWORD, BOOL))(*(_DWORD *)pfRet[0] + 120))(
            *(_DWORD *)(*(_DWORD *)pfRet[0] + 120),
            pfRet[0]);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(pfRet);
      }
    }
  }
  else
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 48, *(_DWORD *)(a1 + 476), 2);
  }
  return 0;
}
