/*
 * XREFs of sub_180267EA0 @ 0x180267EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180267EA0(
        __int64 a1,
        __int64 a2,
        void (__fastcall ***a3)(_QWORD, const IID *, __int64),
        void *a4)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( a3 )
  {
    sub_180034C40((__int64 *)(a1 + 16));
    (**a3)(a3, &stru_18061F0F8, a1 + 16);
  }
  if ( a4 )
    sub_180059218((volatile __int64 *)(a1 + 24), a4);
  if ( !*(_QWORD *)(a1 + 16) || !*(_QWORD *)(a1 + 24) )
    return (unsigned int)-2147467259;
  return v4;
}
