/*
 * XREFs of sub_18020918C @ 0x18020918C
 * Callers:
 *     sub_180208F30 @ 0x180208F30 (sub_180208F30.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020918C(int **a1, _QWORD *a2, int *a3)
{
  int v3; // ebx
  int *v4; // r12
  int *v6; // rax
  int v7; // esi
  int v8; // edi
  __int64 v9; // r14
  int **v10; // r12
  __int64 i; // r13
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  int **v15; // [rsp+28h] [rbp-50h]
  int *v16; // [rsp+30h] [rbp-48h]

  v3 = 0;
  v16 = a3;
  *a2 = 0LL;
  v4 = a3;
  *a3 = 0;
  v6 = *a1;
  v15 = a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 )
  {
    v14 = 0LL;
    if ( is_mul_ok(v7, 8uLL) )
    {
      v8 = sub_1800484CC((__int64)a1, 64, 8LL * v7, &v14);
      if ( v8 >= 0 )
      {
        v9 = v14;
        if ( v7 > 0 )
        {
          v10 = v15;
          for ( i = 0LL; i < v7; ++i )
          {
            v12 = sub_180049680(*v10, v3);
            *(_QWORD *)(v9 + 8 * i) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            ++v3;
          }
          v4 = v16;
        }
        *a2 = v9;
        *v4 = v7;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
