/*
 * XREFs of sub_180082EF4 @ 0x180082EF4
 * Callers:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     sub_180082FAC @ 0x180082FAC (sub_180082FAC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180082EF4(_OWORD *a1, __int128 *a2, int a3)
{
  __int128 v5; // xmm1
  int v6; // [rsp+30h] [rbp-48h]
  size_t v7; // [rsp+38h] [rbp-40h]
  int Src; // [rsp+40h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+48h] [rbp-30h] BYREF

  Src = a3;
  AcquireSRWLockExclusive(&stru_1807034A0);
  if ( (unsigned int)sub_180082FAC() )
  {
    v5 = *a2;
    LODWORD(v7) = 4;
    v9[0] = *a1;
    v9[1] = v5;
    sub_180044E20((__int64)qword_180702660, 0, (unsigned __int8 *)v9, 0x20u, &Src, 4, v6, v7);
  }
  ReleaseSRWLockExclusive(&stru_1807034A0);
}
