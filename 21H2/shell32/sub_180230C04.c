/*
 * XREFs of sub_180230C04 @ 0x180230C04
 * Callers:
 *     sub_18022D978 @ 0x18022D978 (sub_18022D978.c)
 *     sub_18022E328 @ 0x18022E328 (sub_18022E328.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180230C04(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  int v9; // ebx
  int *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax

  v8 = -2147024894;
  v9 = 0;
  do
  {
    v10 = *(int **)(a1 + 1184);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    if ( v9 >= v11 )
      break;
    v12 = sub_180040E20((__int64)v10, v9);
    v13 = *(_QWORD *)v12 - *a2;
    if ( !v13 )
      v13 = *(_QWORD *)(v12 + 8) - a2[1];
    if ( !v13 )
      v8 = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(v12 + 24))(*(_QWORD *)(v12 + 24), a3, a4);
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
