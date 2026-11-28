/*
 * XREFs of sub_1802F0658 @ 0x1802F0658
 * Callers:
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1802F0658(__int64 a1, const WCHAR *a2, char a3, __int64 *a4, __int64 a5, LPVOID *a6)
{
  char v6; // bl
  int v10; // esi
  __int64 v11; // rax
  LPVOID i; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  for ( i = 0LL;
        !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)a5 + 24LL))(a5, 1LL, &i, v15);
        CoTaskMemFree(i) )
  {
    memset(String1, 0, 0x208uLL);
    if ( a3 )
    {
      v10 = sub_1800F70F4(a4, (__int64)i, (__int64)&xmmword_180637838, String1, 0x104u);
    }
    else
    {
      if ( (int)sub_1800F719C((IShellFolder *)a4, i, 0x8001u, &pv) < 0 )
        continue;
      v11 = 0LL;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
        v11 = 2LL;
      v10 = sub_180092E30(String1, 260LL, (__int64)pv + 2 * v11);
      CoTaskMemFree(pv);
    }
    if ( v10 >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = i;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
