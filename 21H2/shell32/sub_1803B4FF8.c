/*
 * XREFs of sub_1803B4FF8 @ 0x1803B4FF8
 * Callers:
 *     sub_1803BA0B0 @ 0x1803BA0B0 (sub_1803BA0B0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B4FF8(
        __int64 a1,
        _OWORD *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64),
        const WCHAR *a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  *(_OWORD *)a1 = *a2;
  result = (**a3)(a3, &stru_18061F018, a1 + 16);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    return sub_180086AE0(0LL, v7, a4, v8, v9, (char **)(a1 + 24));
  }
  return result;
}
