/*
 * XREFs of sub_180326C0C @ 0x180326C0C
 * Callers:
 *     sub_180339FD4 @ 0x180339FD4 (sub_180339FD4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803334AC @ 0x1803334AC (sub_1803334AC.c)
 */

__int64 __fastcall sub_180326C0C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rcx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, _QWORD *); // rcx

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  result = sub_1803334AC(a1, 1LL);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v7 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 56);
      if ( v7 )
        result = (**v7)(v7, &riid, a2);
    }
    if ( a3 )
    {
      v8 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64);
      if ( v8 )
        result = (**v8)(v8, &riid, a3);
    }
    *(_DWORD *)(a1 + 80) &= ~1u;
  }
  return result;
}
