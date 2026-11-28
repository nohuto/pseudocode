/*
 * XREFs of sub_1801294AC @ 0x1801294AC
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1801294AC(__int64 a1, __int64 a2, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  _WORD v6[264]; // [rsp+20h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = sub_180051DC0(v6, 260LL, a2, (__int64)va);
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( (qword_180705B40 & 0x8000000000LL) != 0 )
      sub_180051D3C(v3, (__int64)&unk_18061ED68, (__int64)v6);
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 65, (int)"onecore\\internal\\shell\\inc\\UserChoiceCore.h", v2);
    return v4;
  }
}
