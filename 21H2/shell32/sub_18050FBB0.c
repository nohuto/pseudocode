/*
 * XREFs of sub_18050FBB0 @ 0x18050FBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800CBA34 @ 0x1800CBA34 (sub_1800CBA34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050F720 @ 0x18050F720 (sub_18050F720.c)
 */

__int64 __fastcall sub_18050FBB0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  bool v8; // si
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180649F90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v5 = -2147467259;
  if ( (unsigned int)v4 < 9 )
  {
    v6 = 4 * v4;
    v5 = 0;
    v7 = sub_1800CBA34((PCWSTR)(&off_1806FEEF0)[v6 + 2]);
    v8 = v7 != 0;
    if ( LOBYTE((&off_1806FEEF0)[v6 + 1]) != (v7 != 0) )
    {
      if ( !v7 )
        v5 = sub_18050F720(a1, (&off_1806FEEF0)[v6]);
      LOBYTE((&off_1806FEEF0)[v6 + 1]) = v8;
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C090, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return v5;
}
