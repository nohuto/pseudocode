/*
 * XREFs of sub_180146768 @ 0x180146768
 * Callers:
 *     sub_1801412C0 @ 0x1801412C0 (sub_1801412C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180142F64 @ 0x180142F64 (sub_180142F64.c)
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 *     sub_180148968 @ 0x180148968 (sub_180148968.c)
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

void __fastcall sub_180146768(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v7; // [rsp+30h] [rbp-D0h]
  __int128 v8; // [rsp+40h] [rbp-C0h]
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  char v10; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+59h] [rbp-A7h] BYREF
  char v12; // [rsp+5Dh] [rbp-A3h]
  char v13; // [rsp+5Eh] [rbp-A2h] BYREF
  char v14; // [rsp+859h] [rbp+759h] BYREF
  int *v15; // [rsp+860h] [rbp+760h]
  char *v16; // [rsp+868h] [rbp+768h]
  char *v17; // [rsp+870h] [rbp+770h]

  v3 = *(_DWORD *)(a1 + 64) | 0x800;
  *(_DWORD *)(a1 + 64) = v3;
  v4 = *(_QWORD *)(a1 + 232);
  if ( v4 && (v3 & 0x100) == 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v15 = &v11;
    v17 = &v14;
    v11 = -2143256512;
    v12 = 0;
    v16 = &v13;
    if ( (*(_DWORD *)(a1 + 20) & 0x8000) != 0 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = sub_1801480C8(a1, &v9, 1LL);
      v4 = *(_QWORD *)(a1 + 232);
    }
    ((void (__fastcall *)(__int64, __int64, __int64, __int128 *))sub_180148968)(v4, a2, v5, &v6);
    *(_DWORD *)(a1 + 64) |= DWORD1(v7);
    if ( !*((_QWORD *)&v7 + 1) )
      *(_DWORD *)(a1 + 184) = v7;
    sub_180200208(&v9);
    sub_180142F64((__int64)&v6);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
}
