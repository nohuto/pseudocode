/*
 * XREFs of ?SlideAnimate@@YGXPAUHWND__@@PAUtagRECT@@II@Z @ 0x69CD1CDE
 * Callers:
 *     ?AnimateSetMenuPos@@YGXPAUHWND__@@PAUtagRECT@@IIH@Z @ 0x69CD1472 (-AnimateSetMenuPos@@YGXPAUHWND__@@PAUtagRECT@@IIH@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge SlideAnimate(HWND a1@<ecx>, HWND a2, struct tagRECT *a3, unsigned int a4, unsigned int a5)
{
  int v5; // edx
  int v6; // [esp-4h] [ebp-4h]

  v5 = 16;
  if ( !a3 )
  {
    v6 = 2;
    goto LABEL_9;
  }
  if ( a3 == (struct tagRECT *)1 )
  {
    v6 = 8;
    goto LABEL_9;
  }
  if ( a3 == (struct tagRECT *)2 )
  {
    v5 = 1;
  }
  else if ( a3 == (struct tagRECT *)3 )
  {
    v6 = 4;
LABEL_9:
    v5 = v6;
  }
  AnimateWindow(a1, 0x78u, v5 | 0x40000);
}
