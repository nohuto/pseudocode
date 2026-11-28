/*
 * XREFs of sub_18005B754 @ 0x18005B754
 * Callers:
 *     sub_18005B70C @ 0x18005B70C (sub_18005B70C.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_18049BEC0 @ 0x18049BEC0 (sub_18049BEC0.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18005B754(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = sub_18008A528(a1, a2);
  if ( !v4 )
    return 2147943568LL;
  if ( *(_WORD *)v4 < 0x10u )
  {
    v6 = 18LL;
LABEL_6:
    sub_1800D1940(retaddr, v6, "Shell\\inc\\PinningTimeHelpers.h", 2147549183LL);
    return 2147549183LL;
  }
  if ( *(_WORD *)(v4 + 2) )
  {
    v6 = 19LL;
    goto LABEL_6;
  }
  *a3 = *(_QWORD *)(v4 + 8);
  return 0LL;
}
