/*
 * XREFs of ?GetDiscretionaryShareItemAt@CPublishedUsersFilesDescription@@UAGJKABU_GUID@@PAPAX@Z @ 0x69C4CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CPublishedUsersFilesDescription::GetDiscretionaryShareItemAt(
        HDPA *this,
        unsigned int i,
        const struct _GUID *i_4,
        void **a4)
{
  int v4; // esi
  _DWORD **Ptr; // eax
  INT_PTR v7; // [esp-4h] [ebp-Ch]

  v4 = -2147023728;
  LODWORD(v7) = i;
  *a4 = 0;
  Ptr = (_DWORD **)g_pfn_DPA_GetPtr(this[11], v7);
  if ( Ptr )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**Ptr)(**Ptr, Ptr, i_4, a4);
  return v4;
}
