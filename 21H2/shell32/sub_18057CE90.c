/*
 * XREFs of sub_18057CE90 @ 0x18057CE90
 * Callers:
 *     sub_180385E28 @ 0x180385E28 (sub_180385E28.c)
 *     sub_1803DBB30 @ 0x1803DBB30 (sub_1803DBB30.c)
 *     sub_1803DBCF0 @ 0x1803DBCF0 (sub_1803DBCF0.c)
 *     sub_18056136C @ 0x18056136C (sub_18056136C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057CE90(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 (__fastcall *a4)(__int64, _QWORD, __int64),
        void (__fastcall *a5)(__int64, __int64, _QWORD, __int64),
        __int64 a6)
{
  unsigned int v6; // ebp
  int v10; // ebx
  int v11; // edi
  _QWORD *v12; // rsi
  __int64 *v13; // r14
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  v6 = 0;
  if ( !a2 || !a1 || !a4 || !a5 )
    return v6;
  v6 = 1;
  if ( (a3 & 1) == 0 )
  {
    sub_180048510((int *)a2, (__int64)a4, a6);
    sub_180048510((int *)a1, (__int64)a4, a6);
  }
  v10 = *(_DWORD *)a2 - 1;
  v11 = *(_DWORD *)a1 - 1;
  v12 = (_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL * v10);
  v13 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * v11);
  while ( v10 >= 0 && v11 >= 0 )
  {
    v14 = a4(*v13, *v12, a6);
    if ( v14 )
    {
      if ( v14 > 0 )
      {
        if ( (a3 & 8) != 0 )
        {
          v16 = sub_180047A80(a1, v11);
          a5(2LL, v16, 0LL, a6);
          v13 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * v11);
        }
        goto LABEL_15;
      }
      if ( (a3 & 4) != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a5)(3LL, *v12, 0LL, a6);
        if ( !v17 )
        {
LABEL_22:
          v6 = 0;
          break;
        }
        sub_18003EE20(a1, v11 + 1, v17);
        v13 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8LL * v11);
      }
      --v10;
      --v12;
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))a5)(1LL, *v13, *v12, a6);
      if ( !v15 )
        goto LABEL_22;
      --v10;
      *v13 = v15;
      --v12;
LABEL_15:
      --v11;
      --v13;
    }
  }
  if ( (a3 & 4) != 0 && v10 >= 0 )
  {
    while ( 1 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a5)(3LL, *v12, 0LL, a6);
      if ( !v18 )
        break;
      sub_18003EE20(a1, 0, v18);
      --v12;
      if ( --v10 < 0 )
        return v6;
    }
    return 0;
  }
  return v6;
}
