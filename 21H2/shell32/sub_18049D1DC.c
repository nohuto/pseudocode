/*
 * XREFs of sub_18049D1DC @ 0x18049D1DC
 * Callers:
 *     sub_18049CF60 @ 0x18049CF60 (sub_18049CF60.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049C950 @ 0x18049C950 (sub_18049C950.c)
 *     sub_18049CAF4 @ 0x18049CAF4 (sub_18049CAF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049D1DC(__int64 a1)
{
  _QWORD *v2; // rax
  int v3; // esi
  unsigned int i; // edi
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = sub_180049F60(4);
  *(_QWORD *)(a1 + 56) = v2;
  if ( v2 )
  {
    v9 = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 48) + 144LL))(*(_QWORD *)(a1 + 48), &v9);
    if ( v3 >= 0 )
    {
      for ( i = 0; (int)i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 48) + 152LL))(
               *(_QWORD *)(a1 + 48),
               i,
               &stru_180621360,
               &v8) >= 0 )
        {
          v5 = (__int64 *)sub_1800B8AC0(0x20uLL);
          if ( v5 )
            v6 = sub_18049C950(v5, v8);
          else
            v6 = 0LL;
          if ( v6 && (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 56), 0x7FFFFFFF, (__int64)v6) == -1 )
            sub_18049CAF4(v6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
