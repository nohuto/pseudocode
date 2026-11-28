/*
 * XREFs of ?Remove@CAutoplayHandlerList@@UAGJH@Z @ 0x69B50A30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 */

int __stdcall CAutoplayHandlerList::Remove(CAutoplayHandlerList *this, int i)
{
  struct _DPA *v2; // eax
  int v3; // ecx
  PVOID v4; // eax

  v2 = (struct _DPA *)*((_DWORD *)this + 2);
  if ( v2 )
    v3 = *(_DWORD *)v2;
  else
    v3 = 0;
  if ( i < v3 )
  {
    v4 = g_pfn_DPA_DeletePtr(v2, i);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return -2147023483;
}
