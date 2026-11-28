/*
 * XREFs of sub_1802C90F0 @ 0x1802C90F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C90F0(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int *v9; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // edx
  unsigned int v13; // ebp

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 && (a2 <= 1 || a4) )
  {
    v9 = **(int ***)(a1 + 32);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *(_DWORD *)(a1 + 16);
    if ( v11 > v10 - 1 )
    {
      if ( v9 )
        v12 = *v9;
      else
        v12 = 0;
      v11 = v12 - 1;
      *(_DWORD *)(a1 + 16) = v11;
    }
    v13 = 0;
    if ( v11 >= 0 )
    {
      do
      {
        if ( v13 >= a2 )
          break;
        *(_QWORD *)(a3 + 8LL * v13) = sub_180049680(**(int ***)(a1 + 32), *(int *)(a1 + 16));
        --*(_DWORD *)(a1 + 16);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 8LL * v13) + 8LL))(*(_QWORD *)(a3 + 8LL * v13));
        ++v13;
      }
      while ( *(int *)(a1 + 16) >= 0 );
    }
    if ( a4 )
      *a4 = v13;
    LOBYTE(v4) = v13 != a2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
