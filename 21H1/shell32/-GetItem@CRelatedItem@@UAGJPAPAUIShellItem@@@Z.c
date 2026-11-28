/*
 * XREFs of ?GetItem@CRelatedItem@@UAGJPAPAUIShellItem@@@Z @ 0x69AD09E0
 * Callers:
 *     ?GetItemIDList@CRelatedItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AD0AB0 (-GetItemIDList@CRelatedItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CRelatedItem::GetItem(CRelatedItem *this, struct IShellItem **a2)
{
  struct IShellItem **v2; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **); // ecx
  int v4; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-18h]
  const struct _GUID *v7; // [esp+0h] [ebp-18h]
  const struct _GUID *v8; // [esp+4h] [ebp-14h]
  const struct _GUID *v9; // [esp+4h] [ebp-14h]
  void *v10; // [esp+10h] [ebp-8h] BYREF

  v2 = a2;
  if ( !IsEqualGUID(v6, v8) && !IsEqualGUID(v7, v9) )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))this + 2))(
             ***((_DWORD ***)this + 2),
             *((_DWORD *)this + 2),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **))(**((_DWORD **)this + 2) + 12);
  if ( v3(v3, *((_DWORD *)this + 2), 0, &BHID_SFObject, &_GUID_7d903fca_d6f9_4810_8332_946c0177e247, &v10) < 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))this + 2))(
             ***((_DWORD ***)this + 2),
             *((_DWORD *)this + 2),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
  v4 = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem **))(*(_DWORD *)v10 + 16))(
         *(_DWORD *)(*(_DWORD *)v10 + 16),
         v10,
         a2);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  if ( v4 < 0 )
  {
    v2 = a2;
    return (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IShellItem **))this + 2))(
             ***((_DWORD ***)this + 2),
             *((_DWORD *)this + 2),
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
  }
  return v4;
}
