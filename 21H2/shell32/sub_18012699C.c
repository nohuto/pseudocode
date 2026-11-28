/*
 * XREFs of sub_18012699C @ 0x18012699C
 * Callers:
 *     sub_180126F74 @ 0x180126F74 (sub_180126F74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_180127840 @ 0x180127840 (sub_180127840.c)
 *     sub_18012855C @ 0x18012855C (sub_18012855C.c)
 *     sub_1801287D0 @ 0x1801287D0 (sub_1801287D0.c)
 *     sub_180128E6C @ 0x180128E6C (sub_180128E6C.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall sub_18012699C(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 **v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _BYTE v22[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF

  v7 = qword_180704210 & sub_1801261D0(a1, a3);
  v9 = *(_QWORD *)sub_1801287D0(&dword_1807041E0, v22, v7);
  v10 = qword_1807041F8;
  while ( v9 != *(_QWORD *)(v10 + 16 * v7) )
  {
    v9 = *(_QWORD *)(v9 + 8);
    if ( !(unsigned __int8)sub_180127840(v8, a3, v9 + 16) )
    {
      sub_180128E6C(&qword_1807041E8, v22, a4);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v12 = *a4;
  if ( v9 != *a4 )
  {
    *(_QWORD *)a4[1] = v12;
    **(_QWORD **)(v12 + 8) = v9;
    **(_QWORD **)(v9 + 8) = a4;
    v13 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = a4[1];
    a4[1] = v13;
    v10 = qword_1807041F8;
  }
  v14 = 2 * v7;
  v15 = 2 * v7;
  if ( *(_QWORD *)(v10 + 16 * v7) == qword_1807041E8 )
  {
    *(_QWORD *)(v10 + 16 * v7) = a4;
    *(_QWORD *)(qword_1807041F8 + 16 * v7 + 8) = a4;
  }
  else
  {
    v16 = 2 * v7;
    if ( *(_QWORD *)(v10 + 8 * v15) == v9 )
    {
      *(_QWORD *)(v10 + 8 * v16) = a4;
    }
    else
    {
      v17 = *(__int64 ***)(v10 + 8 * v16 + 8);
      v18 = *v17;
      *(_QWORD *)(v10 + 8 * v16 + 8) = *v17;
      if ( v18 != a4 )
      {
        v19 = *(_QWORD *)(qword_1807041F8 + 8 * v14 + 8);
        *(_QWORD *)(qword_1807041F8 + 8 * v14 + 8) = *(_QWORD *)(v19 + 8);
      }
    }
  }
  try
  {
    sub_18012855C(&dword_1807041E0);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v21 = (_QWORD *)sub_1801289DC(v20, v22, a4);
    sub_180126FD8(&dword_1807041E0, &v23, *v21);
    throw;
  }
  return result;
}
