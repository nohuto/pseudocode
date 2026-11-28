/*
 * XREFs of ?GetAt@CCategoryArray@@UAGJIPAPAUICategoryDescription@@@Z @ 0x69A81170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CCategoryArray::GetAt(HDPA *this, unsigned int i, struct ICategoryDescription **i_4)
{
  _DWORD **Ptr; // eax
  INT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = i;
  Ptr = (_DWORD **)g_pfn_DPA_GetPtr(this[1], _FFFFFFFC);
  if ( Ptr )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct ICategoryDescription **))**Ptr)(
             **Ptr,
             Ptr,
             &_GUID_d8074769_99fe_4b5e_8ca1_afc6bcd17d44,
             i_4);
  else
    return -2147467259;
}
