/*
 * XREFs of ?GetItemPosition@CListViewHost@@UAGJHPAUtagPOINT@@@Z @ 0x6992DDF0
 * Callers:
 *     _lambda_b4dabecdfa668e9bc3be7236896b0aa0_::operator() @ 0x6999AE62 (_lambda_b4dabecdfa668e9bc3be7236896b0aa0_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z @ 0x69976BE9 (-IItemCollection_GetItemCountCached@@YGIPAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z @ 0x69C01ECA (-GetItem@CViewGroup@@QAEJIPAPAUIItem@@@Z.c)
 */

int __stdcall CListViewHost::GetItemPosition(unsigned int **this, unsigned int a2, struct tagPOINT *a3)
{
  CListViewHost *v3; // ebx
  int Item; // edi
  unsigned int *v5; // ecx
  int v6; // edi
  bool v7; // sf
  void *v8; // eax
  unsigned int *v9; // ecx
  const PROPERTYKEY *v10; // edx
  unsigned int v11; // esi
  bool v12; // cf
  unsigned int *v13; // ecx
  int v14; // eax
  unsigned int *v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // ebx
  int (__thiscall *v19)(_DWORD, unsigned int *, unsigned int *, unsigned int, GUID *, struct IItem **); // ecx
  struct IItemCollection *v21; // [esp+0h] [ebp-54h]
  CViewGroup **ItemPtr; // [esp+10h] [ebp-44h]
  unsigned int v23; // [esp+1Ch] [ebp-38h]
  unsigned int v24; // [esp+20h] [ebp-34h]
  unsigned int v25[5]; // [esp+24h] [ebp-30h] BYREF
  void *v26; // [esp+38h] [ebp-1Ch] BYREF
  struct IItem *v27; // [esp+3Ch] [ebp-18h] BYREF
  void *v28; // [esp+40h] [ebp-14h] BYREF
  int v29; // [esp+50h] [ebp-4h]

  v3 = (CListViewHost *)this;
  v29 = 0;
  Item = -2147467259;
  v5 = this[130];
  v27 = 0;
  if ( !v5 )
    goto LABEL_33;
  v6 = 0;
  v28 = 0;
  LOBYTE(v29) = 1;
  v7 = (*(int (__thiscall **)(_DWORD, unsigned int *, GUID *, void **))(*v5 + 12))(
         *(_DWORD *)(*v5 + 12),
         v5,
         &_GUID_6bc63938_8254_4965_9680_565933185060,
         &v28) < 0;
  v8 = v28;
  if ( !v7 && v28 )
  {
    v26 = 0;
    LOBYTE(v29) = 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, GUID *, void **))(*(_DWORD *)v28 + 28))(
           *(_DWORD *)(*(_DWORD *)v28 + 28),
           v28,
           v25,
           &_GUID_6bc63938_8254_4965_9680_565933185060,
           &v26) < 0 )
    {
LABEL_9:
      v6 = 0;
    }
    else
    {
      if ( !v25[4] )
      {
        v9 = v25;
        v10 = &PKEY_Null;
        v11 = 12;
        while ( *v9 == v10->fmtid.Data1 )
        {
          ++v9;
          v10 = (const PROPERTYKEY *)((char *)v10 + 4);
          v12 = v11 < 4;
          v11 -= 4;
          if ( v12 )
            goto LABEL_9;
        }
      }
      v6 = 1;
    }
    LOBYTE(v29) = 3;
    if ( v26 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
    v8 = v28;
  }
  LOBYTE(v29) = 4;
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  LOBYTE(v29) = 0;
  if ( !v6 )
  {
    v19 = *(int (__thiscall **)(_DWORD, unsigned int *, unsigned int *, unsigned int, GUID *, struct IItem **))(*this[130] + 28);
    v14 = v19(v19, this[130], this[129], a2, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v27);
    goto LABEL_32;
  }
  v13 = this[165];
  if ( v13 )
  {
    v14 = (*(int (__thiscall **)(_DWORD, unsigned int *, unsigned int, GUID *, struct IItem **))(*v13 + 16))(
            *(_DWORD *)(*v13 + 16),
            v13,
            a2,
            &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            &v27);
LABEL_32:
    Item = v14;
    goto LABEL_33;
  }
  v15 = this[20];
  Item = 0;
  v24 = 0;
  if ( v15 )
    v16 = *v15;
  else
    v16 = 0;
  v23 = v16;
  v17 = 0;
  while ( !v27 && v17 < v16 )
  {
    ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)v3 + 20), v17);
    v18 = v24 + IItemCollection_GetItemCountCached(v21);
    if ( a2 < v18 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v24, &v27);
    v16 = v23;
    ++v17;
    v24 = v18;
    v3 = (CListViewHost *)this;
    if ( Item < 0 )
      goto LABEL_33;
  }
  if ( !v27 )
    Item = -2147467259;
LABEL_33:
  if ( Item < 0 )
    goto LABEL_39;
  v28 = 0;
  LOBYTE(v29) = 5;
  Item = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v3 + 130))(
           ***((_DWORD ***)v3 + 130),
           *((_DWORD *)v3 + 130),
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v28);
  if ( Item >= 0 )
    Item = (*(int (__thiscall **)(_DWORD, void *, struct IItem *, struct tagPOINT *))(*(_DWORD *)v28 + 24))(
             *(_DWORD *)(*(_DWORD *)v28 + 24),
             v28,
             v27,
             a3);
  LOBYTE(v29) = 6;
  if ( v28 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
  if ( Item < 0 )
  {
LABEL_39:
    a3->x = 0;
    a3->y = 0;
  }
  v29 = 7;
  if ( v27 )
    (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  return Item;
}
