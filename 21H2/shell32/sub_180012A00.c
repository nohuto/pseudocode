/*
 * XREFs of sub_180012A00 @ 0x180012A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012A90 @ 0x180012A90 (sub_180012A90.c)
 *     sub_180012B30 @ 0x180012B30 (sub_180012B30.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 */

__int64 __fastcall sub_180012A00(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  IUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 )
    v7 = (IUnknown *)sub_180012A90(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_180012C00(v7, a2, a3);
    sub_180012B30(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
