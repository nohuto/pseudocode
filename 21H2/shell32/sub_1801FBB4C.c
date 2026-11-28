/*
 * XREFs of sub_1801FBB4C @ 0x1801FBB4C
 * Callers:
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 */

__int64 __fastcall sub_1801FBB4C(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801F4C5C(a1, L"Mastered", &v3, 4u) >= 0 )
    return v3;
  return v1;
}
