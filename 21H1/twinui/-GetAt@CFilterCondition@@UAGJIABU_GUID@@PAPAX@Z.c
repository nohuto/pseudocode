/*
 * XREFs of ?GetAt@CFilterCondition@@UAGJIABU_GUID@@PAPAX@Z @ 0x10323930
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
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
