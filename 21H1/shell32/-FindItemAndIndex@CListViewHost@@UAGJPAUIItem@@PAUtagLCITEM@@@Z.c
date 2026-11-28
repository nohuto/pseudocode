/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776B0
 * Callers:
 *     ?FindItem@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776A0 (-FindItem@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     ?SetLCITEM@@YGXPAUIItem@@HPAUtagLCITEM@@@Z @ 0x69977784 (-SetLCITEM@@YGXPAUIItem@@HPAUtagLCITEM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z @ 0x69C01ECA (-GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z.c)
 */

int __stdcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  struct IItem *v3; // ebx
  int v4; // ecx
  int Item; // edi
  CListViewHost *v7; // esi
  struct _DSA *v8; // eax
  int v9; // ecx
  int v10; // edi
  PVOID ItemPtr; // eax
  CViewGroup **v12; // eax
  int v13; // [esp+0h] [ebp-58h]
  struct tagLCITEM *v14; // [esp+4h] [ebp-54h]
  int v15; // [esp+1Ch] [ebp-3Ch] BYREF
  CListViewHost *v16; // [esp+20h] [ebp-38h] BYREF
  struct IItem *v17; // [esp+24h] [ebp-34h] BYREF
  unsigned int v18[12]; // [esp+28h] [ebp-30h] BYREF

  v3 = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = -1;
  v4 = *((_DWORD *)this + 123);
  v16 = this;
  if ( !v4 )
    return -2147467259;
  Item = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IItem *, unsigned int *, int, int *))(*(_DWORD *)v4 + 44))(
           *(_DWORD *)(*(_DWORD *)v4 + 44),
           v4,
           0,
           a2,
           v18,
           4,
           &v15);
  if ( Item >= 0 )
  {
    v17 = 0;
    v18[11] = 0;
    if ( v15 == 1 )
    {
      Item = CListViewHost::_GetItem((CListViewHost *)((char *)v16 - 36), v18[0], &v17);
    }
    else
    {
      if ( v15 != 2
        || ((v7 = v16, (v8 = (struct _DSA *)*((_DWORD *)v16 + 13)) == 0) ? (v9 = 0) : (v9 = *(_DWORD *)v8),
            (int)v18[0] >= v9) )
      {
        Item = -2147467259;
LABEL_6:
        if ( Item < 0
          || (*(int (__thiscall **)(_DWORD, struct IItem *, struct IItem *, CListViewHost **))(*(_DWORD *)v3 + 24))(
               *(_DWORD *)(*(_DWORD *)v3 + 24),
               v3,
               a2,
               &v16) < 0
          || v16 )
        {
          Item = -2147023728;
        }
        else
        {
          SetLCITEM(a3, v13, v14);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
        return Item;
      }
      v10 = 0;
      if ( (int)v18[0] > 0 )
      {
        do
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 13), v10);
          v3 = (struct IItem *)((char *)v3 + IItemCollection_GetItemCountCached(*(void **)(*(_DWORD *)ItemPtr + 20)));
          ++v10;
        }
        while ( v10 < (int)v18[0] );
        v8 = (struct _DSA *)*((_DWORD *)v7 + 13);
      }
      v12 = (CViewGroup **)g_pfn_DSA_GetItemPtr(v8, v10);
      Item = CViewGroup::GetItem(*v12, v18[2], &v17);
    }
    v3 = v17;
    goto LABEL_6;
  }
  return Item;
}
