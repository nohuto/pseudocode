/*
 * XREFs of sub_180046A9C @ 0x180046A9C
 * Callers:
 *     sub_180165400 @ 0x180165400 (sub_180165400.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801E0274 @ 0x1801E0274 (sub_1801E0274.c)
 */

__int64 sub_180046A9C()
{
  void *v0; // rcx
  __int64 result; // rax
  void *v2; // rcx
  LPVOID v3; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v4; // [rsp+28h] [rbp-18h] BYREF

  if ( (unsigned __int64)qword_1807036A8 >= 8 )
  {
    v0 = qword_180703690;
    v3 = (LPVOID)(2 * qword_1807036A8 + 2);
    v4 = qword_180703690;
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      sub_1801E0274(&v4, &v3);
      v0 = v4;
    }
    result = sub_18011498C(v0);
  }
  unk_1807036A0 = _mm_load_si128((const __m128i *)&xmmword_180630700);
  LOWORD(qword_180703690) = 0;
  if ( (unsigned __int64)qword_180703688 >= 8 )
  {
    v2 = qword_180703670;
    v4 = (LPVOID)(2 * qword_180703688 + 2);
    v3 = qword_180703670;
    if ( (unsigned __int64)v4 >= 0x1000 )
    {
      sub_1801E0274(&v3, &v4);
      v2 = v3;
    }
    result = sub_18011498C(v2);
  }
  unk_180703680 = _mm_load_si128((const __m128i *)&xmmword_180630700);
  LOWORD(qword_180703670) = 0;
  return result;
}
