/*
 * XREFs of sub_180201410 @ 0x180201410
 * Callers:
 *     sub_180201670 @ 0x180201670 (sub_180201670.c)
 *     sub_180203188 @ 0x180203188 (sub_180203188.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180201410(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64); // rcx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( !v2 )
    return 2147500035LL;
  v4 = (**v2)(v2, &unk_180619EF0, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 27, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v4);
  return v5;
}
