/*
 * XREFs of sub_1803AB2F8 @ 0x1803AB2F8
 * Callers:
 *     sub_1803ACADC @ 0x1803ACADC (sub_1803ACADC.c)
 *     sub_1803ACBC8 @ 0x1803ACBC8 (sub_1803ACBC8.c)
 * Callees:
 *     sub_1800FB7C8 @ 0x1800FB7C8 (sub_1800FB7C8.c)
 *     sub_18045FC04 @ 0x18045FC04 (sub_18045FC04.c)
 */

__int64 __fastcall sub_1803AB2F8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx

  result = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v3 = sub_18045FC04();
    return v3 & -(__int64)(sub_1800FB7C8(*(_QWORD *)(a1 + 40), v3) != 0);
  }
  return result;
}
