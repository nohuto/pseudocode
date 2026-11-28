/*
 * XREFs of sub_18037E9C0 @ 0x18037E9C0
 * Callers:
 *     sub_18037EAB0 @ 0x18037EAB0 (sub_18037EAB0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18037E9C0(_DWORD *a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = a1[2]-- == 1;
  result = (unsigned int)a1[2];
  if ( v1 )
  {
    *(_QWORD *)a1 = off_1805E2168;
    sub_18011498C(a1);
    return 0LL;
  }
  return result;
}
