/*
 * XREFs of sub_18055BF40 @ 0x18055BF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     sub_180555520 @ 0x180555520 (sub_180555520.c)
 *     sub_18055B018 @ 0x18055B018 (sub_18055B018.c)
 */

__int64 __fastcall sub_18055BF40(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  char *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x230uLL);
  if ( v7 )
    v8 = (char *)sub_18055B018((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = sub_180555520(v8, a2, a3);
    sub_18005D640(v8);
  }
  return v5;
}
