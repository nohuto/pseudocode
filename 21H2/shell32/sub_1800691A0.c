/*
 * XREFs of sub_1800691A0 @ 0x1800691A0
 * Callers:
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_1800691A0(__int64 a1)
{
  int v2; // eax
  void *v3; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h] BYREF

  *(_BYTE *)(a1 + 1296) = 1;
  v5 = 0LL;
  v2 = sub_18008A994(a1, 1, 0, (unsigned int)&stru_18061F048, (__int64)&v5);
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v6) >= 0 && v6 == 1 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v8) >= 0 )
      {
        v7 = 0LL;
        if ( (**v8)(v8, &unk_18061F258, &v7) >= 0 )
        {
          v9 = 0LL;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, &v9, &pv) >= 0 )
          {
            sub_18021AA64(a1, (_DWORD)pv, 1073741849, 1, 0LL);
            *(_BYTE *)(a1 + 1296) = 0;
          }
          v3 = pv;
          pv = 0LL;
          CoTaskMemFree(v3);
          sub_1800056F0(&v9);
        }
        sub_1800056F0(&v7);
      }
      sub_180006170((__int64 *)&v8);
    }
  }
  else if ( v2 == -2147023728 )
  {
    *(_BYTE *)(a1 + 1296) = 0;
  }
  sub_180006170(&v5);
}
