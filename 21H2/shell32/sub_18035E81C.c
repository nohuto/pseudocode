/*
 * XREFs of sub_18035E81C @ 0x18035E81C
 * Callers:
 *     sub_18035D5B0 @ 0x18035D5B0 (sub_18035D5B0.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035E91C @ 0x18035E91C (sub_18035E91C.c)
 *     sub_18035EB98 @ 0x18035EB98 (sub_18035EB98.c)
 *     sub_18035ED44 @ 0x18035ED44 (sub_18035ED44.c)
 */

__int64 __fastcall sub_18035E81C(__int64 a1, __int64 a2)
{
  int i; // ebx
  unsigned int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-28h] BYREF
  __int128 v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+60h] [rbp-10h]

  i = sub_18035EB98(a1, a2, &v8);
  if ( i >= 0 )
  {
    v4 = 0;
    for ( i = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120), &v9);
          (int)v4 < v9;
          ++v4 )
    {
      if ( i < 0 )
        break;
      i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 120) + 32LL))(
            *(_QWORD *)(a1 + 120),
            v4,
            &v10);
      if ( i >= 0 && !(unsigned int)sub_1800B2248((__int64)&v10, a1 + 128) && (unsigned int)sub_18035ED44(&v10) )
      {
        v6 = v10;
        v7 = v11;
        i = sub_18035E91C(a1, v8, &v6);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)i;
}
