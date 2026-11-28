/*
 * XREFs of sub_1801E40F0 @ 0x1801E40F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E40F0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4, unsigned int *a5)
{
  unsigned int v5; // edi
  _QWORD *v10; // rbx
  unsigned int v11; // r15d
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // rcx
  int v13; // esi
  unsigned int v14; // eax

  v5 = *(_DWORD *)(a1 + 24);
  v10 = a4;
  v11 = v5 + a2;
  if ( v5 + a2 >= *(_DWORD *)(a1 + 40) )
    v11 = *(_DWORD *)(a1 + 40);
  while ( v5 < v11 )
  {
    v12 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 32) + 8LL * v5);
    v13 = (**v12)(v12, a3, v10);
    if ( v13 < 0 )
    {
      while ( v10 > a4 )
      {
        --v10;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 16LL))(*v10);
      }
      if ( a5 )
        *a5 = 0;
      return (unsigned int)v13;
    }
    ++v5;
    ++v10;
  }
  v14 = v5 - *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 24) = v5;
  if ( a5 )
    *a5 = v14;
  return v14 < a2;
}
