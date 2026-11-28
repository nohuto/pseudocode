/*
 * XREFs of DllGetActivationFactory @ 0x1801E0B00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180120210 @ 0x180120210 (sub_180120210.c)
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 *     sub_1801203C0 @ 0x1801203C0 (sub_1801203C0.c)
 *     unknown_libname_668 @ 0x180120480 (unknown_libname_668.c)
 *     sub_1801204EC @ 0x1801204EC (sub_1801204EC.c)
 *     sub_1801204F8 @ 0x1801204F8 (sub_1801204F8.c)
 */

__int64 __fastcall DllGetActivationFactory(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int128 v7; // [rsp+28h] [rbp-39h] BYREF
  __int64 v8[4]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v9[8]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v10; // [rsp+98h] [rbp+37h] BYREF
  __int64 v11; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v12; // [rsp+D0h] [rbp+6Fh] BYREF

  v12 = a2;
  v11 = a1;
  v2 = -2147221231;
  *(_QWORD *)&v7 = &v11;
  *((_QWORD *)&v7 + 1) = &v12;
  sub_180120210((__int64)v9, &v7);
  *(_QWORD *)&v7 = v9;
  *((_QWORD *)&v7 + 1) = &v10;
  sub_1801203C0(v8, (__int64 *)&v7);
  `eh vector destructor iterator'((char *)v9, 64LL, 1LL, (void (*)(void *))unknown_libname_668);
  v3 = v8[0];
  v4 = v8[1];
  while ( v3 != v4 )
  {
    sub_180120374((__int64)v9, v3);
    v2 = sub_1801204F8((__int64)v9);
    if ( v2 >= 0 )
    {
      unknown_libname_668(v9, v5);
      break;
    }
    unknown_libname_668(v9, v5);
    v3 += 64LL;
  }
  sub_1801204EC();
  return (unsigned int)v2;
}
