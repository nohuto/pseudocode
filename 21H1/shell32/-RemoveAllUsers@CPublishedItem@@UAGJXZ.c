/*
 * XREFs of ?RemoveAllUsers@CPublishedItem@@UAGJXZ @ 0x69C4E180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 */

int __stdcall CPublishedItem::RemoveAllUsers(CPublishedItem *this)
{
  int *v1; // eax
  int v2; // edi
  int i; // edi
  PVOID v4; // eax

  v1 = (int *)*((_DWORD *)this + 11);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  for ( i = v2 - 1; i >= 0; --i )
  {
    v4 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), i);
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return 0;
}
