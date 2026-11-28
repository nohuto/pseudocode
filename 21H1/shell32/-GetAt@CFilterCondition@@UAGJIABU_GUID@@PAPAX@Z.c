/*
 * XREFs of ?GetAt@CFilterCondition@@UAGJIABU_GUID@@PAPAX@Z @ 0x69A20700
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CFilterCondition::GetAt(HDPA *this, unsigned int i, const struct _GUID *i_4, void **a4)
{
  _DWORD **Ptr; // eax
  INT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = i;
  Ptr = (_DWORD **)g_pfn_DPA_GetPtr(this[11], _FFFFFFFC);
  if ( Ptr )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**Ptr)(**Ptr, Ptr, i_4, a4);
  else
    return -2147467259;
}
