/*
 * XREFs of sub_1802029A0 @ 0x1802029A0
 * Callers:
 *     sub_180154690 @ 0x180154690 (sub_180154690.c)
 *     sub_1801546A0 @ 0x1801546A0 (sub_1801546A0.c)
 *     sub_1801546B0 @ 0x1801546B0 (sub_1801546B0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_1802029A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  _DWORD *v10; // rcx
  __int64 v11; // r9
  _DWORD *v12; // r10

  *a3 = 0LL;
  if ( sub_1800981D0(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_1800981D0(v3, &xmmword_180623560) )
    goto LABEL_3;
  if ( sub_1800981D0(v6, &stru_180623550) )
  {
    *v7 = v11;
    v9 = 0;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  if ( sub_1800981D0(v10, &stru_18061FAC8) )
  {
LABEL_3:
    *v7 = v8;
    v9 = 0;
  }
  else
  {
    v9 = sub_180200BF4(v8 + 8, v12);
    if ( v9 == -2147467262 )
      v9 = -2147467262;
  }
  if ( v9 >= 0 )
    goto LABEL_10;
  return (unsigned int)v9;
}
