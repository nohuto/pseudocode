/*
 * XREFs of sub_180326A20 @ 0x180326A20
 * Callers:
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803334AC @ 0x1803334AC (sub_1803334AC.c)
 */

__int64 __fastcall sub_180326A20(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rcx

  *a2 = 0LL;
  result = sub_1803334AC(a1, 2LL);
  if ( (int)result >= 0 )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 72);
    if ( v5 )
      result = (**v5)(v5, &riid, a2);
    *(_DWORD *)(a1 + 80) &= ~2u;
  }
  return result;
}
