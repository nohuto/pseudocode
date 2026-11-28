/*
 * XREFs of sub_1801E41D0 @ 0x1801E41D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E41D0(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  _QWORD *v9; // rbx
  unsigned int v10; // r12d
  __int64 (__fastcall ***v11)(_QWORD, const IID *, _QWORD *); // rcx
  int v12; // esi
  unsigned int v13; // eax

  v4 = *(_DWORD *)(a1 + 16);
  v9 = a3;
  v10 = v4 + a2;
  if ( v4 + a2 >= *(_DWORD *)(a1 + 32) )
    v10 = *(_DWORD *)(a1 + 32);
  while ( v4 < v10 )
  {
    v11 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(*(_QWORD *)(a1 + 24) + 8LL * v4);
    v12 = (**v11)(v11, &iid, v9);
    if ( v12 < 0 )
    {
      while ( v9 > a3 )
      {
        --v9;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 16LL))(*v9);
      }
      if ( a4 )
        *a4 = 0;
      return (unsigned int)v12;
    }
    ++v4;
    ++v9;
  }
  v13 = v4 - *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 16) = v4;
  if ( a4 )
    *a4 = v13;
  return v13 < a2;
}
