/*
 * XREFs of ?Remove@CAutoplayHandlerList@@UEAAJH@Z @ 0x18036B930
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::Remove(CAutoplayHandlerList *this, int a2)
{
  struct _DPA *v2; // rcx
  int v3; // eax
  PVOID v4; // rax

  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
    v3 = *(_DWORD *)v2;
  else
    v3 = 0;
  if ( a2 < v3 )
  {
    v4 = g_pfn_DPA_DeletePtr(v2, a2);
    if ( v4 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 2147943813LL;
}
