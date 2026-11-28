/*
 * XREFs of ?SetOplockProvider@CExtractConstIcon@@UEAAJPEAUIOplockProvider@@@Z @ 0x180028490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractConstIcon::SetOplockProvider(CExtractConstIcon *this, struct IOplockProvider *a2)
{
  (*(void (__fastcall **)(struct IOplockProvider *))(*(_QWORD *)a2 + 56LL))(a2);
  return 0LL;
}
