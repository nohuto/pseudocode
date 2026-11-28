/*
 * XREFs of sub_1804B5260 @ 0x1804B5260
 * Callers:
 *     sub_1804B2278 @ 0x1804B2278 (sub_1804B2278.c)
 *     sub_1804B2338 @ 0x1804B2338 (sub_1804B2338.c)
 *     sub_1804B5D78 @ 0x1804B5D78 (sub_1804B5D78.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B5260(__int64 a1, __int64 a2)
{
  int *v2; // rax
  int v5; // edi
  int i; // ebx
  _DWORD *v7; // r14
  int v8; // ebx
  _QWORD *v9; // rax
  _DWORD *v10; // rcx
  int v11; // eax
  void (__fastcall ***v12)(_QWORD, __int64); // rdi

  v2 = *(int **)(a2 + 24);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  for ( i = v5 - 1; i >= 0; --i )
  {
    v7 = (_DWORD *)sub_180049680(*(int **)(a2 + 24), i);
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7) != 1 )
      break;
    if ( v7[2] != 8 )
      break;
  }
  v8 = i + 1;
  if ( v8 < v5 )
  {
    if ( *(_QWORD *)(a1 + 8) || (v9 = sub_180049F60(8), (*(_QWORD *)(a1 + 8) = v9) != 0LL) )
    {
      while ( 1 )
      {
        v10 = *(_DWORD **)(a2 + 24);
        v11 = v10 ? *v10 : 0;
        if ( v8 >= v11 )
          break;
        v12 = (void (__fastcall ***)(_QWORD, __int64))sub_180047A80((__int64)v10, v8);
        if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 8), 0x7FFFFFFF, (__int64)v12) == -1 )
        {
          if ( v12 )
            (**v12)(v12, 1LL);
        }
      }
    }
  }
  return 0LL;
}
