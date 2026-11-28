/*
 * XREFs of ?GetIDList@CItemStore@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B960D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CItemStore::GetIDList(CItemStore *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  void (__thiscall *v2)(_DWORD, int); // esi
  int v3; // edi
  int v5; // [esp-4h] [ebp-10h]

  v5 = *((_DWORD *)this + 5);
  v2 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 12);
  v2(v2, v5);
  v3 = SHILClone(a2, *((unsigned __int16 **)this + 4), (int)v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 16),
    *((_DWORD *)this + 5));
  return v3;
}
