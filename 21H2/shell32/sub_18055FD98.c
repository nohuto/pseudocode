/*
 * XREFs of sub_18055FD98 @ 0x18055FD98
 * Callers:
 *     sub_18055F950 @ 0x18055F950 (sub_18055F950.c)
 *     sub_18055FAD0 @ 0x18055FAD0 (sub_18055FAD0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18055FD98(_QWORD *a1, int a2)
{
  HDC v4; // rcx
  void *v5; // rdx
  int result; // eax
  void *v7; // rcx
  HWND v8; // rcx

  v4 = (HDC)a1[5];
  if ( v4 )
  {
    v5 = (void *)a1[7];
    if ( v5 )
    {
      SelectObject(v4, v5);
      v4 = (HDC)a1[5];
    }
    result = DeleteDC(v4);
    a1[5] = 0LL;
  }
  v7 = (void *)a1[6];
  if ( v7 )
  {
    result = DeleteObject(v7);
    a1[6] = 0LL;
  }
  v8 = (HWND)a1[2];
  if ( v8 )
  {
    if ( a2 )
      result = SendMessageW(v8, 0x10u, 0LL, 0LL);
    else
      result = SendNotifyMessageW(v8, 0x10u, 0LL, 0LL);
    a1[2] = 0LL;
  }
  return result;
}
