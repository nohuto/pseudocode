/*
 * XREFs of ?GetSize@CHyperlinkPropertyControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699ACA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHyperlinkPropertyControl::GetSize(int a1, int a2, int a3, int a4, int a5)
{
  return CHyperlinkPropertyControl::GetSize(a1 - 4, a2, a3, a4, a5);
}
