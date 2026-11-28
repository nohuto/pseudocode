/*
 * XREFs of ?GetInputParams@CLayoutFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B13E00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ @ 0x69B15E38 (-_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ.c)
 */

int __stdcall CLayoutFolder::GetInputParams(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 40));
  if ( result >= 0 )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 680))(
             ***((_DWORD ***)this + 680),
             *((_DWORD *)this + 680),
             a2,
             a3);
  return result;
}
