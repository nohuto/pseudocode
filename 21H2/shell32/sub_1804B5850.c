/*
 * XREFs of sub_1804B5850 @ 0x1804B5850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B2CDC @ 0x1804B2CDC (sub_1804B2CDC.c)
 *     sub_1804B59E0 @ 0x1804B59E0 (sub_1804B59E0.c)
 *     sub_1804B5A78 @ 0x1804B5A78 (sub_1804B5A78.c)
 */

__int64 __fastcall sub_1804B5850(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // esi
  int *v8; // rcx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax

  result = sub_1804B5A78();
  if ( (int)result >= 0 )
  {
    v5 = sub_1804B2CDC(a1, *(_QWORD *)(a1 + 32));
    v6 = v5 ? *(_QWORD *)(a1 + 32) : 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64))(*a2 + 216))(
               a2,
               v6,
               *(_QWORD *)(a1 + 40),
               v5);
    if ( (int)result >= 0 )
    {
      result = sub_1804B59E0(a1, a2);
      v7 = 0;
      if ( (int)result >= 0 )
      {
        do
        {
          v8 = *(int **)(a1 + 24);
          if ( v8 )
            v9 = *v8;
          else
            v9 = 0;
          if ( v7 >= v9 )
            break;
          v10 = sub_180049680(v8, v7);
          result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, a2);
          ++v7;
        }
        while ( (int)result >= 0 );
        if ( (int)result >= 0 )
        {
          v11 = *a2;
          if ( *(_BYTE *)(a1 + 48) )
            return (*(__int64 (__fastcall **)(__int64 *))(v11 + 120))(a2);
          else
            return (*(__int64 (__fastcall **)(__int64 *))(v11 + 136))(a2);
        }
      }
    }
  }
  return result;
}
