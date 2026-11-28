/*
 * XREFs of sub_18008AB84 @ 0x18008AB84
 * Callers:
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_1802199AC @ 0x1802199AC (sub_1802199AC.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_18022388C @ 0x18022388C (sub_18022388C.c)
 * Callees:
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

__int64 __fastcall sub_18008AB84(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v4 = (_QWORD *)(a1 + 1056);
    if ( !*(_QWORD *)(a1 + 1056) )
    {
      v5 = 2147483649LL;
      goto LABEL_4;
    }
  }
  else
  {
    v4 = (_QWORD *)(a1 + 1048);
    if ( !*(_QWORD *)(a1 + 1048) )
    {
      v5 = 1LL;
LABEL_4:
      v6 = sub_18008AA6C(a1, v5, 0LL, &stru_18061F048, v4);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
  }
  v6 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*v4)(*v4, &stru_18061F048, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_18020E100(v8, &v9);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_18061F048, a3);
      if ( v6 >= 0 )
        v6 = v9 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
