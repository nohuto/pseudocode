/*
 * XREFs of sub_1802BD464 @ 0x1802BD464
 * Callers:
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 *     sub_1802BD3BC @ 0x1802BD3BC (sub_1802BD3BC.c)
 *     sub_1802BDB58 @ 0x1802BDB58 (sub_1802BDB58.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BCECC @ 0x1802BCECC (sub_1802BCECC.c)
 *     sub_1802BD240 @ 0x1802BD240 (sub_1802BD240.c)
 *     sub_1802BD7D4 @ 0x1802BD7D4 (sub_1802BD7D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BD464(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int *v8; // rcx
  int v9; // edx
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  v15 = 0LL;
  v8 = *(int **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  v10 = sub_18009B024(a3, v9, *(_DWORD *)(a1 + 60), *(_DWORD *)(a1 + 64), (__int64)&stru_18061DF68, &v15);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    v11 = sub_1802BD7D4(a1, a2);
    v10 = sub_1802BD240(a1, (_QWORD *)(a1 + 80), a2, v11, v13, (__int64)&stru_18061DF68, &v14);
    if ( v10 >= 0 )
      v10 = sub_1802BCECC(a1, a2, v15, v14, a4, a5);
    sub_180006170(&v14);
  }
  sub_180006170(&v15);
  return (unsigned int)v10;
}
