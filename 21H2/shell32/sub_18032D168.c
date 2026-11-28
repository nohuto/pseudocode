/*
 * XREFs of sub_18032D168 @ 0x18032D168
 * Callers:
 *     sub_180324924 @ 0x180324924 (sub_180324924.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18032D168(DirectUI::BaseScrollViewer **a1)
{
  DirectUI::BaseScrollViewer *v2; // rcx
  int result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::BaseScrollViewer::SetYBarVisibility(v2, 0);
    *a1 = 0LL;
  }
  return result;
}
