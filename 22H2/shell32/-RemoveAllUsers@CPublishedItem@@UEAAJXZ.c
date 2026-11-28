/*
 * XREFs of ?RemoveAllUsers@CPublishedItem@@UEAAJXZ @ 0x1804B36D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItem::RemoveAllUsers(CPublishedItem *this)
{
  _DWORD *v1; // rax
  int i; // ebx
  PVOID v4; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v1 )
    LODWORD(v1) = *v1;
  for ( i = (_DWORD)v1 - 1; i >= 0; --i )
  {
    v4 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), i);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
