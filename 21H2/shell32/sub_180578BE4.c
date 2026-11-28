/*
 * XREFs of sub_180578BE4 @ 0x180578BE4
 * Callers:
 *     sub_180577FA4 @ 0x180577FA4 (sub_180577FA4.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     FindClose @ 0x180115E0F (FindClose.c)
 *     sub_180578754 @ 0x180578754 (sub_180578754.c)
 */

__int64 __fastcall sub_180578BE4(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r14d
  _QWORD *v6; // rsi
  void *v7; // rbx
  void *v8; // rcx
  void *v9; // rdi
  LPVOID lpMem[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-30h]
  __int64 (__fastcall *v14)(unsigned int (__fastcall **)(const WCHAR *), const WCHAR *, _DWORD *); // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  ULONG (__fastcall *v16)(__int64, const WCHAR *, _QWORD *, _OWORD *); // [rsp+58h] [rbp-18h]
  DWORD (__fastcall *v17)(__int64, void *, _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-10h]
  __int64 (__fastcall *v18)(__int64, void *); // [rsp+68h] [rbp-8h]

  if ( (a2 & 0x30) == 0x20 )
    return 87LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = sub_180577F40;
  *(_OWORD *)lpMem = 0LL;
  v16 = sub_180577CC0;
  v15 = a4;
  v17 = sub_1805781A0;
  v18 = sub_180578180;
  v5 = sub_180578754((__int64)lpMem, a1, a2);
  sub_180069DF0(lpMem[1]);
  v6 = lpMem[0];
  while ( v6 )
  {
    v7 = (void *)v6[1];
    v8 = v6;
    v9 = (void *)v6[2];
    v6 = (_QWORD *)*v6;
    sub_180069DF0(v8);
    FindClose(v7);
    sub_180069DF0(v9);
  }
  return v5;
}
