/*
 * XREFs of sub_18044E7B0 @ 0x18044E7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044E7B0(__int64 a1, int a2, int a3, int *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  int *v10; // rax
  int v11; // r14d
  int v12; // ebp
  int v13; // ebx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // eax

  *a4 = -1;
  v5 = *(_QWORD *)(a1 + 1104);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  v10 = *(int **)(a1 + 160);
  v11 = 0;
  if ( v10 )
    v12 = *v10;
  else
    v12 = 0;
  v13 = 0;
  v14 = -1;
  do
  {
    if ( v13 >= v12 )
      break;
    v15 = sub_180040E20(*(_QWORD *)(a1 + 160), v13);
    if ( v13 == a2 )
      *a4 = v11 + a3;
    v16 = sub_1800BFBFC(*(_QWORD *)(*(_QWORD *)v15 + 40LL));
    v14 = *a4;
    v11 += v16;
    ++v13;
  }
  while ( *a4 == -1 );
  result = 2147500037LL;
  if ( v14 != -1 )
    return 0LL;
  return result;
}
