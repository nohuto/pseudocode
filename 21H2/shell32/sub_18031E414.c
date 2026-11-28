/*
 * XREFs of sub_18031E414 @ 0x18031E414
 * Callers:
 *     sub_18031E360 @ 0x18031E360 (sub_18031E360.c)
 * Callees:
 *     sub_180003034 @ 0x180003034 (sub_180003034.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031E110 @ 0x18031E110 (sub_18031E110.c)
 *     sub_18031EF48 @ 0x18031EF48 (sub_18031EF48.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031E414(__int64 a1, int a2, unsigned int a3, __int64 *a4)
{
  int v8; // ebx
  int v9; // r14d
  const WCHAR *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, WCHAR *, int *); // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr2[520]; // [rsp+60h] [rbp-A0h] BYREF

  memset(pszStr2, 0, sizeof(pszStr2));
  v8 = sub_18031EF48(a1, a3, pszStr2);
  if ( v8 >= 0 )
  {
    v9 = sub_18031E110(a4, pszStr2);
    v10 = (const WCHAR *)sub_180040E20(*a4, v9);
    if ( !v10 || StrCmpICW(v10, pszStr2) )
    {
      v18[0] = 0LL;
      v8 = sub_180003034(a1, a3, (__int64)&stru_18061F1E8, (__int64)v18);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v18[0] + 24LL))(
               v18[0],
               0LL,
               &unk_180618910,
               &stru_180620E20,
               &v17);
        if ( v8 >= 0 )
        {
          v16 = 260;
          v11 = v17;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, WCHAR *, int *))(*(_QWORD *)v17 + 32LL);
          v13 = sub_180040E20(*(_QWORD *)(a1 + 128), a2);
          v8 = v12(v11, 128LL, 2LL, v13 + 16, &pszStr2[260], &v16);
          if ( v8 >= 0 )
          {
            v14 = sub_180040E20(*a4, 0);
            v8 = StrCmpICW((LPCWSTR)(v14 + 520), &pszStr2[260]) || (unsigned int)sub_180043CB0(*a4, v9, pszStr2) == -1;
          }
        }
        sub_1800056F0(&v17);
      }
      sub_1800056F0(v18);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v8;
}
