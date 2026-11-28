/*
 * XREFs of sub_1803AB618 @ 0x1803AB618
 * Callers:
 *     sub_1803AA99C @ 0x1803AA99C (sub_1803AA99C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800FB0E8 @ 0x1800FB0E8 (sub_1800FB0E8.c)
 *     sub_1800FB6AC @ 0x1800FB6AC (sub_1800FB6AC.c)
 *     sub_1801075C4 @ 0x1801075C4 (sub_1801075C4.c)
 *     sub_180107630 @ 0x180107630 (sub_180107630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803AB618(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64))
{
  unsigned int v5; // ebp
  int v7; // ebx
  unsigned __int64 v8; // r9
  LPVOID v9; // rax
  __int64 v10; // rax
  LPVOID v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  IShellFolder *v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF

  v5 = a2;
  v7 = 0;
  if ( !a3 )
    goto LABEL_8;
  *(_BYTE *)(a1 + 72) = 1;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  v7 = sub_180086AE0(a1, a2, a3, v8, v14, (char **)(a1 + 56));
  if ( v7 >= 0 )
  {
    if ( a4 )
      v7 = (**a4)(a4, &stru_180619E58, a1 + 64);
    if ( v7 >= 0 )
    {
LABEL_8:
      v15 = 0LL;
      v16 = 0LL;
      if ( *(_BYTE *)(a1 + 72) )
      {
        v9 = sub_1800B8AC0(0x88uLL);
        if ( v9 )
          v10 = sub_1801075C4((__int64)v9);
        else
          v10 = 0LL;
        *(_QWORD *)(a1 + 32) = v10;
        if ( v10 )
          v7 = sub_1800FB0E8(v10, v5, (LPVOID *)&v15, &v16);
        else
          v7 = -2147024882;
      }
      if ( v7 >= 0 )
      {
        v11 = sub_1800B8AC0(0xB0uLL);
        if ( v11 )
          v12 = sub_180107630((__int64)v11);
        else
          v12 = 0LL;
        *(_QWORD *)(a1 + 40) = v12;
        if ( v12 )
        {
          v7 = sub_1800FB6AC(v12, v15, v16, v5);
          if ( v7 < 0 && *(_BYTE *)(a1 + 72) )
            v7 = 0;
        }
        else
        {
          v7 = -2147024882;
        }
        sub_180034C40((__int64 *)&v15);
        sub_180034C18(&v16);
        if ( v7 >= 0 && *(_BYTE *)(a1 + 72) )
          return (unsigned int)sub_1803ABEDC(a1);
      }
    }
  }
  return (unsigned int)v7;
}
