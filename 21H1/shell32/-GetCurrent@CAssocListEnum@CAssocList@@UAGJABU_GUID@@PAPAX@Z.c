/*
 * XREFs of ?GetCurrent@CAssocListEnum@CAssocList@@UAGJABU_GUID@@PAPAX@Z @ 0x698FE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAssocList::CAssocListEnum::GetCurrent(
        CAssocList::CAssocListEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  int v3; // ecx
  unsigned int v4; // edx
  _DWORD **v6; // [esp-10h] [ebp-10h]

  v3 = *((_DWORD *)this + 3);
  v4 = *((_DWORD *)this + 2);
  if ( v4 >= *(_DWORD *)(v3 + 16) )
    return -2147316575;
  v6 = *(_DWORD ***)(*(_DWORD *)(v3 + 12) + 4 * v4);
  return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v6)(**v6, v6, a2, a3);
}
