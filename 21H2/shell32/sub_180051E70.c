/*
 * XREFs of sub_180051E70 @ 0x180051E70
 * Callers:
 *     sub_18053DAD0 @ 0x18053DAD0 (sub_18053DAD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180051E70(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  unsigned int v10; // r11d
  unsigned int v11; // r10d
  __int64 v12; // r8
  unsigned int i; // edx
  __int64 v14; // rcx

  v4 = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = *(_DWORD *)(a1 + 24);
    v11 = v10;
    do
    {
      v12 = *(_QWORD *)(a1 + 16);
      for ( i = *(_DWORD *)(v12 + 20); v10 < i; i = *(_DWORD *)(v12 + 20) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL * v10) )
          break;
        *(_DWORD *)(a1 + 24) = ++v10;
        v11 = v10;
      }
      if ( v11 >= i )
        break;
      v14 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL * v11);
      *(_QWORD *)a3 = v14;
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 24) + 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      ++*(_DWORD *)(a1 + 24);
      a3 += 16LL;
      v10 = *(_DWORD *)(a1 + 24);
      ++v9;
      v11 = v10;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v4) = v9 < a2;
  return v4;
}
