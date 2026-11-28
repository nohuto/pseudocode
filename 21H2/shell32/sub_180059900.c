/*
 * XREFs of sub_180059900 @ 0x180059900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     sub_180059D68 @ 0x180059D68 (sub_180059D68.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180059900(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rcx
  int v7; // edi
  int v8; // esi
  unsigned int v9; // r10d
  bool v11; // zf
  HANDLE ProcessHeap; // rax
  LPVOID v13; // rax

  *(_QWORD *)(a1 + 136) = a2;
  *(_DWORD *)(a1 + 232) = a4;
  v6 = *(_QWORD *)(a1 + 88);
  v7 = a3;
  v8 = a2;
  v9 = -2147467259;
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 224LL))(v6);
  v11 = (*(_BYTE *)(a1 + 224) & 1) == 0;
  *(_QWORD *)(a1 + 144) = a3;
  if ( !v11 )
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 32LL) = a3;
  if ( a2 )
  {
    ProcessHeap = GetProcessHeap();
    v13 = HeapAlloc(ProcessHeap, 8u, 0x168uLL);
    if ( v13 )
      v13 = (LPVOID)sub_180059D68(
                      (_DWORD)v13,
                      (int)a1 - 112,
                      v8,
                      v7,
                      *(_DWORD *)(a1 + 128),
                      a4,
                      (*(_DWORD *)(a1 + 224) >> 27) & 1);
    *(_QWORD *)(a1 + 88) = v13;
    if ( v13 )
      return (unsigned int)sub_180059A10(a1 - 112, v13, a4);
    else
      return (unsigned int)-2147024882;
  }
  return v9;
}
