/*
 * XREFs of sub_1800F6230 @ 0x1800F6230
 * Callers:
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 * Callees:
 *     sub_1800F6328 @ 0x1800F6328 (sub_1800F6328.c)
 *     sub_1800F7CF4 @ 0x1800F7CF4 (sub_1800F7CF4.c)
 *     sub_1800F8210 @ 0x1800F8210 (sub_1800F8210.c)
 *     sub_1800F8800 @ 0x1800F8800 (sub_1800F8800.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800F6230(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  int v9; // r10d
  __int64 v10; // rsi
  __int64 v11; // rdx
  _BYTE v13[1056]; // [rsp+30h] [rbp-458h] BYREF

  v8 = sub_1800F6328(a3);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( *(_QWORD *)(a1 + 8LL * v8 + 184) || (v9 = sub_1800F8800(a1, (unsigned int)v8, a3), v9 >= 0) )
    {
      if ( *(_QWORD *)(a1 + 8 * v10 + 184) )
      {
        memset(v13, 0, 0x416uLL);
        LOBYTE(v11) = 1;
        sub_1800F8210(a2, v11, v13, 523LL);
        return (unsigned int)sub_1800F7CF4(a1, (unsigned int)v10, a3, v13, *(_DWORD *)(a2 + 4), a5);
      }
    }
  }
  return (unsigned int)v9;
}
