/*
 * XREFs of sub_1802A9F30 @ 0x1802A9F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A9F30(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64))
{
  __int64 v2; // rsi
  unsigned int v4; // ebx

  v2 = a1 + 80;
  v4 = 0;
  sub_180034C18((__int64 *)(a1 + 80));
  if ( a2 )
    return (unsigned int)(**a2)(a2, &unk_180622600, v2);
  return v4;
}
