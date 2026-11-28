/*
 * XREFs of ?_GetIndexAndVersion@CListViewHost@@AAEJPAUIItem@@PAI1@Z @ 0x69C04D3B
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z @ 0x69C02E70 (-OnItemMoved@CListViewHost@@UAGJPAUIItem@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::_GetIndexAndVersion(
        CListViewHost *this,
        struct IItem *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v4; // edi
  void *v6; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v6 = 0;
  v7 = 0;
  v4 = (**(int (__thiscall ***)(_DWORD, struct IItem *, GUID *, void **))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_4e506848_39a0_4f04_8b96_428fb9d1b523,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           a3,
           a4);
  v7 = 1;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v4;
}
