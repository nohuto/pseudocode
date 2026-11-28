/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AAEHXZ @ 0x6992E263 (-_IsCollectionGrouped@CListViewHost@@AAEHXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AAEJHH@Z @ 0x699495D4 (-_UpdateCachedItems@CListViewHost@@AAEJHH@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UAGJXZ @ 0x6994B9A0 (-OnInitialEnumerationDone@CDefView@@UAGJXZ.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AAEHH@Z @ 0x6996772B (-_GetVisibleSlotCount@CListViewHost@@AAEHH@Z.c)
 *     ?IItemCollection_TriggerCountTask@@YGHPAUIItemCollection@@@Z @ 0x6996AB45 (-IItemCollection_TriggerCountTask@@YGHPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AAEJI@Z @ 0x69C05CCD (-_PrimeGroupCollection@CListViewHost@@AAEJI@Z.c)
 */

int __thiscall CListViewHost::_PrimeCollection(CListViewHost *this)
{
  unsigned int VisibleSlotCount; // ebx
  int updated; // eax
  unsigned int v4; // eax
  int v5; // ebx
  void (__thiscall *v6)(_DWORD, _DWORD, int, _DWORD, _BYTE *, int *, int *); // ecx
  int (__stdcall *v7)(CDefView *__hidden); // esi
  struct IItemCollection *v9; // [esp+0h] [ebp-3Ch]
  unsigned int v10; // [esp+10h] [ebp-2Ch]
  int v11; // [esp+14h] [ebp-28h]
  _BYTE v12[4]; // [esp+18h] [ebp-24h] BYREF
  int v13; // [esp+1Ch] [ebp-20h] BYREF
  int v14; // [esp+20h] [ebp-1Ch] BYREF
  struct IListControlHost *v15; // [esp+24h] [ebp-18h] BYREF
  struct IItem *v16[4]; // [esp+28h] [ebp-14h] BYREF
  int v17; // [esp+38h] [ebp-4h]

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(this, 0);
  if ( CListViewHost::_IsCollectionGrouped(this) )
  {
    updated = CListViewHost::_PrimeGroupCollection(this, VisibleSlotCount);
    goto LABEL_15;
  }
  updated = CListViewHost::_UpdateCachedItems(this, 0, VisibleSlotCount);
  v11 = updated;
  if ( updated < 0 )
  {
LABEL_15:
    v5 = updated;
    goto LABEL_9;
  }
  v4 = 0;
  v10 = 0;
  if ( VisibleSlotCount )
  {
    while ( 1 )
    {
      v16[0] = 0;
      v17 = 0;
      if ( CListViewHost::_GetVisibleItem(this, v4, v16) < 0 )
        break;
      (*(void (__thiscall **)(_DWORD, struct IItem *, int, _DWORD))(*(_DWORD *)v16[0] + 32))(
        *(_DWORD *)(*(_DWORD *)v16[0] + 32),
        v16[0],
        1,
        0);
      v17 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
      v4 = v10 + 1;
      v10 = v4;
      if ( v4 >= VisibleSlotCount )
        goto LABEL_8;
    }
    v17 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  }
LABEL_8:
  v5 = v11;
LABEL_9:
  v6 = *(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _BYTE *, int *, int *))(**((_DWORD **)this + 132) + 16);
  v6(v6, *((_DWORD *)this + 132), 1, 0, v12, &v14, &v13);
  if ( !IItemCollection_TriggerCountTask(v9) && v14 )
    CListViewHost::OnCollectionChanged((char *)this + 44, v13, 0);
  v15 = 0;
  v17 = 1;
  if ( CListViewHost::_GetHost(this, &v15) >= 0 )
  {
    v7 = *(int (__stdcall **)(CDefView *__hidden))(*(_DWORD *)v15 + 108);
    if ( v7 == CDefView::OnInitialEnumerationDone )
      CDefView::OnInitialEnumerationDone(v15);
    else
      ((void (__thiscall *)(_DWORD, struct IListControlHost *))v7)(*(_DWORD *)(*(_DWORD *)v15 + 108), v15);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  return v5;
}
