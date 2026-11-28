/*
 * XREFs of sub_1801E3BE8 @ 0x1801E3BE8
 * Callers:
 *     sub_1801E2AE8 @ 0x1801E2AE8 (sub_1801E2AE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 */

__int64 __fastcall sub_1801E3BE8(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  int v4; // eax
  int v7; // ebx
  __int64 v8; // r15
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rdx
  _QWORD *v12; // rcx

  v2 = *(int *)(a1 + 48);
  v3 = (_QWORD *)(a2 + 40);
  v4 = *(_DWORD *)(a1 + 28);
  if ( v4 <= (int)v2 )
    v4 = *(_DWORD *)(a1 + 48);
  v7 = sub_1801E5574(a2 + 40, v4);
  if ( v7 >= 0 )
  {
    v8 = v2;
    v9 = 0LL;
    do
    {
      if ( v9 >= v8 )
        break;
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v9);
      if ( v10 )
      {
        v11 = v3[1];
        v7 = 0;
        if ( v11 != v3[3] || (v7 = sub_1801E5574(v3, v11 + 1), v7 >= 0) )
        {
          v12 = (_QWORD *)(*v3 + 8 * v3[1]++);
          if ( v12 )
            *v12 = v10;
        }
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 28);
          *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 32);
        }
      }
      else
      {
        v7 = -2147418113;
      }
      ++v9;
    }
    while ( v7 >= 0 );
  }
  return (unsigned int)v7;
}
