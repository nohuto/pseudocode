/*
 * XREFs of _AspectPoint@8 @ 0x69A14881
 * Callers:
 *     _WndPreviewPaint@8 @ 0x69A15C76 (_WndPreviewPaint@8.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall AspectPoint(int a1, unsigned int *a2)
{
  unsigned int result; // eax

  *a2 = *a2 * *(_DWORD *)(a1 + 8) / cxScreen;
  result = a2[1] * *(_DWORD *)(a1 + 12) / cyScreen;
  a2[1] = result;
  return result;
}
