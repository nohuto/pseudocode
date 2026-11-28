/*
 * XREFs of sub_180007084 @ 0x180007084
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 * Callees:
 *     sub_180007130 @ 0x180007130 (sub_180007130.c)
 *     sub_180007204 @ 0x180007204 (sub_180007204.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180007084(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  unsigned int (__fastcall *v7)(__int64 *, __int16 *); // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int16 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+34h] [rbp-24h]
  int v15; // [rsp+38h] [rbp-20h]

  v3 = 0;
  if ( a2 )
  {
    v11 = word_18070071E;
    v6 = *a2;
    v12 = 0LL;
    v14 = -1;
    v13 = 1;
    v7 = *(unsigned int (__fastcall **)(__int64 *, __int16 *))(v6 + 40);
    v15 = 1;
    if ( !v7(a2, &v11) )
    {
      if ( (unsigned int)sub_180007204(v8, a3) )
        return (unsigned int)sub_180007130(v9, a2) != 0;
    }
  }
  return v3;
}
