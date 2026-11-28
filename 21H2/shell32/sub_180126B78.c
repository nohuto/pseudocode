/*
 * XREFs of sub_180126B78 @ 0x180126B78
 * Callers:
 *     sub_1801291B0 @ 0x1801291B0 (sub_1801291B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180126280 @ 0x180126280 (sub_180126280.c)
 *     sub_1801278CC @ 0x1801278CC (sub_1801278CC.c)
 *     sub_1801285E0 @ 0x1801285E0 (sub_1801285E0.c)
 *     sub_1801287D0 @ 0x1801287D0 (sub_1801287D0.c)
 *     sub_180128EB4 @ 0x180128EB4 (sub_180128EB4.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall sub_180126B78(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 **v16; // rsi
  __int64 **v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _BYTE v22[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF

  v7 = qword_1807041C0 & sub_180126280();
  v9 = *(_QWORD *)sub_1801287D0(&dword_180704190, v22, v7);
  while ( 1 )
  {
    v10 = qword_1807041A8;
    if ( v9 == *(_QWORD *)(qword_1807041A8 + 16 * v7) )
      break;
    v9 = *(_QWORD *)(v9 + 8);
    if ( !(unsigned __int8)sub_1801278CC(v8, a3, v9 + 16) )
    {
      sub_180128EB4(&qword_180704198, v22, a4);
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
    v10 = qword_1807041A8;
  }
  v14 = 2 * v7;
  v15 = *(_QWORD *)(v10 + 16 * v7);
  if ( v15 == qword_180704198 )
  {
    *(_QWORD *)(v10 + 16 * v7) = a4;
    *(_QWORD *)(qword_1807041A8 + 16 * v7 + 8) = a4;
  }
  else
  {
    v16 = (__int64 **)(v10 + 16 * v7);
    if ( v15 == v9 )
    {
      *v16 = a4;
    }
    else
    {
      v17 = (__int64 **)v16[1];
      v18 = *v17;
      v16[1] = *v17;
      if ( v18 != a4 )
      {
        v19 = *(_QWORD *)(qword_1807041A8 + 8 * v14 + 8);
        *(_QWORD *)(qword_1807041A8 + 8 * v14 + 8) = *(_QWORD *)(v19 + 8);
      }
    }
  }
  try
  {
    sub_1801285E0(&dword_180704190);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v21 = (_QWORD *)sub_1801289DC(v20, v22, a4);
    sub_180126FF8(&dword_180704190, &v23, *v21);
    throw;
  }
  return result;
}
