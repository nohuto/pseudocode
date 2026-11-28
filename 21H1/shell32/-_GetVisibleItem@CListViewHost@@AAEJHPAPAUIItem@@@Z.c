/*
 * XREFs of ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AAEJXZ @ 0x6992C6EA (-_PrimeCollection@CListViewHost@@AAEJXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z @ 0x699628EB (-_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69C023C0 (-GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C05577 (-_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z @ 0x69C05A4A (-_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     _WrapSinkAndAdviseItem@16 @ 0x6992E31D (_WrapSinkAndAdviseItem@16.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CListViewHost::_GetVisibleItem(CListViewHost *this, signed int a2, struct IItem **a3)
{
  int Item; // edi
  struct _DSA *v5; // ecx
  int v6; // edx
  int v7; // edx
  struct IItem **ItemPtr; // eax
  struct IItem *v9; // ecx
  struct IItem *v10; // eax
  signed int v12; // [esp+Ch] [ebp-4h]
  struct IItem **v13; // [esp+Ch] [ebp-4h]

  Item = 0;
  *a3 = 0;
  v5 = (struct _DSA *)*((_DWORD *)this + 20);
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  v12 = *((_DWORD *)this + 21) - 1 + v6;
  if ( v5 )
    v7 = *(_DWORD *)v5;
  else
    v7 = 0;
  if ( v7 && a2 >= *((_DWORD *)this + 21) && a2 <= v12 )
  {
    ItemPtr = (struct IItem **)g_pfn_DSA_GetItemPtr(v5, a2 - *((_DWORD *)this + 21));
    v13 = ItemPtr;
    v9 = *ItemPtr;
    if ( *ItemPtr
      || (Item = CListViewHost::_GetItem(this, a2, ItemPtr), Item >= 0)
      && (Item = WrapSinkAndAdviseItem(*((_DWORD *)this + 120), v13 + 1), Item >= 0)
      && (ItemPtr = v13, (v9 = *v13) != 0) )
    {
      *a3 = v9;
      v10 = *ItemPtr;
LABEL_13:
      (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
    }
  }
  else
  {
    if ( !*((_DWORD *)this + 164) || *((_DWORD *)this + 166) != a2 )
      return CListViewHost::_GetItem(this, a2, a3);
    Item = WrapSinkAndAdviseItem(*((_DWORD *)this + 120), (char *)this + 660);
    if ( Item >= 0 )
    {
      *a3 = (struct IItem *)*((_DWORD *)this + 164);
      v10 = (struct IItem *)*((_DWORD *)this + 164);
      goto LABEL_13;
    }
  }
  return Item;
}
