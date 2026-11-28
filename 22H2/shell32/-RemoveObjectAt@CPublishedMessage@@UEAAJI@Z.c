/*
 * XREFs of ?RemoveObjectAt@CPublishedMessage@@UEAAJI@Z @ 0x1804B3AF0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedMessage::RemoveObjectAt(HDPA *this, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rdi

  v4 = -2147024809;
  Ptr = g_pfn_DPA_GetPtr(this[7], a2);
  if ( Ptr )
  {
    g_pfn_DPA_DeletePtr(this[7], a2);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    return 0;
  }
  return v4;
}
