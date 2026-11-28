/*
 * XREFs of sub_180051CB0 @ 0x180051CB0
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_180413B00 @ 0x180413B00 (sub_180413B00.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 *     sub_1804141F8 @ 0x1804141F8 (sub_1804141F8.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 *     sub_1805492C0 @ 0x1805492C0 (sub_1805492C0.c)
 * Callees:
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180051CB0(__int64 a1, ...)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = sub_180051DC0(v5, 260LL, a1, (__int64 *)va);
  v3 = v1;
  if ( v1 < 0 )
  {
    sub_1800D1940(retaddr, 524LL, "onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h", (unsigned int)v1);
    return v3;
  }
  else
  {
    if ( (qword_180705B40 & 0x8000000000LL) != 0 )
      sub_180051D3C(v2, &unk_18061ED68, v5);
    return 0LL;
  }
}
