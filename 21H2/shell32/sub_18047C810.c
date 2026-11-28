/*
 * XREFs of sub_18047C810 @ 0x18047C810
 * Callers:
 *     sub_180157BB0 @ 0x180157BB0 (sub_180157BB0.c)
 *     sub_1802ED634 @ 0x1802ED634 (sub_1802ED634.c)
 *     SHELL32_CLibraryDropTarget_CreateInstance_0 @ 0x18051EE54 (SHELL32_CLibraryDropTarget_CreateInstance_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047C810(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 40LL))(a1 + 8, 1LL);
  return v1;
}
