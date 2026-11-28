/*
 * XREFs of sub_1800576B0 @ 0x1800576B0
 * Callers:
 *     sub_180158DD0 @ 0x180158DD0 (sub_180158DD0.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x180057740 (IsProcessAnExplorer.c)
 *     sub_1800579B8 @ 0x1800579B8 (sub_1800579B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049B928 @ 0x18049B928 (sub_18049B928.c)
 *     sub_18049BF48 @ 0x18049BF48 (sub_18049BF48.c)
 *     sub_18049C8AC @ 0x18049C8AC (sub_18049C8AC.c)
 */

__int64 __fastcall sub_1800576B0(__int64 *a1)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v5; // rax
  int v6; // r14d
  int v7; // eax
  LPVOID v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = sub_1800579B8();
  if ( (unsigned int)IsProcessAnExplorer()
    && v3 != (*(unsigned int (__fastcall **)(__int64 *))(*(a1 - 2) + 176))(a1 - 2) )
  {
    v5 = *a1;
    v6 = 0;
    *((_DWORD *)a1 + 14) = 1;
    v12 = 0;
    v2 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 24))(a1, &v15);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v15 + 24LL))(
                 v15,
                 1LL,
                 &v13,
                 0LL) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, LPVOID, LPVOID *))(*a1 + 48))(
               a1,
               0LL,
               17LL,
               v13,
               &pv);
        v8 = v13;
        v9 = v7;
        if ( v7 < 0 )
        {
          if ( (*(int (__fastcall **)(__int64 *, LPVOID, _QWORD, __int64))(a1[1] + 128))(a1 + 1, v13, 0LL, 15LL) >= 0 )
            v6 = 1;
          v12 = v6;
          if ( (qword_180705B40 & 0x10000) != 0 )
            sub_18049C8AC(v11, v10, v9);
        }
        else
        {
          if ( pv )
            v8 = pv;
          sub_18049BF48(a1 - 2, v8, &v12);
          CoTaskMemFree(pv);
          v6 = v12;
        }
        CoTaskMemFree(v13);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    *((_DWORD *)a1 + 14) = 0;
    if ( v6 )
      sub_18049B928(a1 - 2, 0LL, 1LL);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(a1 - 2) + 168))(a1 - 2, v3);
  }
  return (unsigned int)v2;
}
