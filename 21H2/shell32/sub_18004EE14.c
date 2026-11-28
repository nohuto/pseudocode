/*
 * XREFs of sub_18004EE14 @ 0x18004EE14
 * Callers:
 *     sub_18004ECA0 @ 0x18004ECA0 (sub_18004ECA0.c)
 * Callees:
 *     sub_18004EF20 @ 0x18004EF20 (sub_18004EF20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_18004EE14(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int pvParam[63]; // [rsp+50h] [rbp-218h] BYREF
  _BYTE v7[260]; // [rsp+14Ch] [rbp-11Ch] BYREF

  pvParam[0] = 504;
  LODWORD(v4) = SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0);
  if ( (_DWORD)v4 )
  {
    v4 = sub_18004EF20(a1, a2, v7, 1LL);
    *(_QWORD *)(a1 + 56) = v4;
  }
  return v4;
}
