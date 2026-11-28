/*
 * XREFs of sub_18014E150 @ 0x18014E150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014F810 @ 0x18014F810 (sub_18014F810.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014E150(unsigned __int64 a1)
{
  volatile __int64 *v1; // rbx
  unsigned int v2; // edi

  v1 = (volatile __int64 *)((a1 - 24) & ((unsigned __int128)-(__int128)a1 >> 64));
  v2 = sub_18014F810(v1);
  if ( !v2 )
  {
    _InterlockedExchange64(v1 + 1, 1LL);
    if ( v1 )
      (*(void (__fastcall **)(volatile __int64 *, _QWORD))(*v1 + 8))(v1, v2 + 1);
  }
  return v2;
}
