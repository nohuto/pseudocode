/*
 * XREFs of sub_18057CB80 @ 0x18057CB80
 * Callers:
 *     sub_1803444F8 @ 0x1803444F8 (sub_1803444F8.c)
 *     sub_1803E425C @ 0x1803E425C (sub_1803E425C.c)
 *     sub_18057CAF0 @ 0x18057CAF0 (sub_18057CAF0.c)
 *     sub_18057CCD0 @ 0x18057CCD0 (sub_18057CCD0.c)
 *     sub_18058BEE4 @ 0x18058BEE4 (sub_18058BEE4.c)
 *     sub_18058CF54 @ 0x18058CF54 (sub_18058CF54.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18057CB80(int a1, void *a2)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  _QWORD *result; // rax

  ProcessHeap = a2;
  if ( !a2 )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    result[2] = ProcessHeap;
    if ( a1 >= 8 )
      v4 = a1;
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
