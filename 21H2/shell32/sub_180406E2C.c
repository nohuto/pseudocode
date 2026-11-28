/*
 * XREFs of sub_180406E2C @ 0x180406E2C
 * Callers:
 *     sub_1804020B0 @ 0x1804020B0 (sub_1804020B0.c)
 *     sub_1804029F0 @ 0x1804029F0 (sub_1804029F0.c)
 *     sub_180402C20 @ 0x180402C20 (sub_180402C20.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FB908 @ 0x1803FB908 (sub_1803FB908.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180406E2C(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 110) )
  {
    v4 = a1;
    sub_18001C714(&v4);
    v3 = a1;
    sub_18001C714(&v3);
    sub_1803FB908(*(_QWORD *)(a1 + 56), &v3);
    sub_18001757C(&v3);
    return sub_18001757C(&v4);
  }
  return result;
}
