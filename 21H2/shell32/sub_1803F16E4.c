/*
 * XREFs of sub_1803F16E4 @ 0x1803F16E4
 * Callers:
 *     sub_1803F1050 @ 0x1803F1050 (sub_1803F1050.c)
 *     sub_1803F12E4 @ 0x1803F12E4 (sub_1803F12E4.c)
 *     sub_1803F1480 @ 0x1803F1480 (sub_1803F1480.c)
 *     sub_1803F1610 @ 0x1803F1610 (sub_1803F1610.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F16E4(void *a1, LONG a2, __int64 a3, DWORD a4, DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(a1, a2, 0LL, a4);
  if ( v6 == -1 && GetLastError() )
    v5 = -2147467259;
  if ( a5 )
    *a5 = v6;
  return v5;
}
