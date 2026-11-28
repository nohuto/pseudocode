/*
 * XREFs of sub_180465D7C @ 0x180465D7C
 * Callers:
 *     sub_180463240 @ 0x180463240 (sub_180463240.c)
 * Callees:
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18010BE78 @ 0x18010BE78 (sub_18010BE78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024E9EC @ 0x18024E9EC (sub_18024E9EC.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 *     sub_180465C64 @ 0x180465C64 (sub_180465C64.c)
 */

__int64 __fastcall sub_180465D7C(__int64 a1, char *a2, void *a3, __int64 a4)
{
  void **v7; // rax
  void **v8; // rsi
  int v9; // ebx
  int v10; // edx
  void **v12; // rsi
  int v13; // eax
  void *v14; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-68h] BYREF
  _DWORD FileInformation[10]; // [rsp+28h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  sub_1802CA1C8((__int64 *)(a1 + 120), a4);
  v7 = (void **)sub_18024E9EC(&hMem, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( (void **)(a1 + 112) != v7 )
  {
    sub_180088D6C((void **)(a1 + 112), *v7);
    *v8 = 0LL;
  }
  if ( hMem )
    LocalFree(hMem);
  if ( !*(_QWORD *)(a1 + 112) )
  {
    v9 = -2147024882;
    v10 = 1626;
LABEL_7:
    sub_1800D1940(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v9);
    return (unsigned int)v9;
  }
  v12 = (void **)(a1 + 32);
  v9 = sub_18010BE78(a3, (LPHANDLE)(a1 + 32));
  if ( v9 < 0 )
  {
    v10 = 1628;
    goto LABEL_7;
  }
  v13 = sub_180465C64(*v12);
  v14 = *v12;
  *(_DWORD *)(a1 + 40) = v13;
  if ( GetFileInformationByHandleEx(v14, FileBasicInfo, FileInformation, 0x28u) )
  {
    *(_DWORD *)(a1 + 72) = FileInformation[0];
    *(_DWORD *)(a1 + 76) = FileInformation[1];
    *(_DWORD *)(a1 + 80) = FileInformation[4];
    *(_DWORD *)(a1 + 84) = FileInformation[5];
    *(_DWORD *)(a1 + 88) = FileInformation[2];
    *(_DWORD *)(a1 + 92) = FileInformation[3];
  }
  return 0LL;
}
