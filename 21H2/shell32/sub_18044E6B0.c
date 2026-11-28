/*
 * XREFs of sub_18044E6B0 @ 0x18044E6B0
 * Callers:
 *     sub_180012CF0 @ 0x180012CF0 (sub_180012CF0.c)
 *     sub_180020988 @ 0x180020988 (sub_180020988.c)
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     sub_180451B50 @ 0x180451B50 (sub_180451B50.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044E6B0(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  int v8; // r12d
  __int64 result; // rax
  int *v10; // rcx
  int *v11; // rax
  int v12; // r15d
  int v13; // r14d
  int v14; // edi
  int v15; // ecx
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-48h] BYREF

  *a4 = -1;
  v5 = *(_QWORD *)(a1 + 1104);
  v6 = 0;
  v8 = a2;
  if ( v5 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 56LL))(v5, a2, a3, &v17);
    if ( (int)result >= 0 )
    {
      v10 = *(int **)(a1 + 160);
      if ( v10 )
        v6 = *v10;
      if ( v17 >= v6 )
        return 2147500037LL;
      else
        *a4 = v17;
    }
  }
  else
  {
    v11 = *(int **)(a1 + 160);
    v12 = 0;
    if ( v11 )
      v13 = *v11;
    else
      v13 = 0;
    v14 = 0;
    v15 = -1;
    do
    {
      if ( v14 >= v13 )
        break;
      v16 = sub_180040E20(*(_QWORD *)(a1 + 160), v14);
      v12 += sub_1800BFBFC(*(_QWORD *)(*(_QWORD *)v16 + 40LL));
      if ( v8 >= v12 )
      {
        v15 = *a4;
      }
      else
      {
        *a4 = v14;
        v15 = v14;
      }
      ++v14;
    }
    while ( v15 == -1 );
    result = 2147500037LL;
    if ( v15 != -1 )
      return 0LL;
  }
  return result;
}
