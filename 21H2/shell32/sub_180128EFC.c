/*
 * XREFs of sub_180128EFC @ 0x180128EFC
 * Callers:
 *     sub_180127ECC @ 0x180127ECC (sub_180127ECC.c)
 *     sub_180128324 @ 0x180128324 (sub_180128324.c)
 *     sub_1801283EC @ 0x1801283EC (sub_1801283EC.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x18011496C (atexit.c)
 *     _Init_thread_footer @ 0x180114BF8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180114C60 (_Init_thread_header.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_1801271EC @ 0x1801271EC (sub_1801271EC.c)
 *     sub_180127238 @ 0x180127238 (sub_180127238.c)
 *     sub_180127304 @ 0x180127304 (sub_180127304.c)
 *     sub_180127374 @ 0x180127374 (sub_180127374.c)
 *     sub_1801276B8 @ 0x1801276B8 (sub_1801276B8.c)
 *     sub_180128B18 @ 0x180128B18 (sub_180128B18.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Hidden C++ exception states: #wind=17
int *sub_180128EFC()
{
  __int64 v1; // rcx
  __int128 v2; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v3[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4[3]; // [rsp+48h] [rbp-B8h] BYREF
  char v5[32]; // [rsp+60h] [rbp-A0h] BYREF
  char v6[32]; // [rsp+80h] [rbp-80h] BYREF
  char v7[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v8[24]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v9[24]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v11[48]; // [rsp+110h] [rbp+10h] BYREF
  char vars0; // [rsp+140h] [rbp+40h] BYREF

  if ( dword_180704188 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180704188);
    if ( dword_180704188 == -1 )
    {
      sub_180040440(v7, L"microsoft-edge");
      sub_180040440(v6, L"Microsoft Corporation");
      *(_QWORD *)&v2 = v6;
      *((_QWORD *)&v2 + 1) = v7;
      sub_180127374((__int64)v4, (__int64 *)&v2);
      sub_180040440(v5, L"8wekyb3d8bbwe");
      *(_QWORD *)&v2 = v5;
      *((_QWORD *)&v2 + 1) = v6;
      sub_180127374((__int64)v3, (__int64 *)&v2);
      sub_180127304((__int64)v8, v4);
      sub_180127304((__int64)v9, v3);
      sub_180127148(v10, (__int64)v7);
      sub_1801271EC((__int64)v11, (__int64)v8);
      sub_1801276B8((__int64)v8);
      sub_180128B18((__int64)v3);
      `eh vector destructor iterator'(v5, 32LL, 1LL, unknown_libname_758);
      sub_180128B18((__int64)v4);
      `eh vector destructor iterator'(v6, 32LL, 1LL, unknown_libname_758);
      unknown_libname_758(v7);
      *(_QWORD *)&v2 = v10;
      *((_QWORD *)&v2 + 1) = &vars0;
      sub_180127238(v1, &v2);
      `eh vector destructor iterator'((char *)v10, 80LL, 1LL, (void (*)(void *))sub_180127690);
      atexit(sub_180165150);
      Init_thread_footer(&dword_180704188);
    }
  }
  return &dword_180704190;
}
