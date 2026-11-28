/*
 * XREFs of sub_1805A5E0C @ 0x1805A5E0C
 * Callers:
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1805A5E0C(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9; // [rsp+38h] [rbp-1h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp+7h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+27h]
  int v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+6Ch] [rbp+33h]
  __int64 *v14; // [rsp+70h] [rbp+37h]
  int v15; // [rsp+78h] [rbp+3Fh]
  int v16; // [rsp+7Ch] [rbp+43h]

  v9 = a2;
  v3 = sub_180078634(a1, (void (*)(void))sub_180205510);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_180088F14((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v6 = *(_QWORD *)(a1 + 48);
      v16 = 0;
      v13 = 0;
      v14 = &v9;
      v8 = 0x1000000LL;
      v11 = &v8;
      v15 = 8;
      v12 = 8;
      LOBYTE(v3) = sub_180082D9C(
                     v5,
                     (unsigned __int8 *)dword_1806480E9,
                     (const GUID *)(v6 + 8),
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v3;
}
