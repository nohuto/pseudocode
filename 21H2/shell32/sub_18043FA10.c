/*
 * XREFs of sub_18043FA10 @ 0x18043FA10
 * Callers:
 *     sub_18043F9B0 @ 0x18043F9B0 (sub_18043F9B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18043FA10(DirectUI::Element *a1, int a2)
{
  const struct tagRECT *Padding; // rbx
  LONG left; // eax
  struct DirectUI::Value *v7; // [rsp+30h] [rbp-18h] BYREF

  Padding = DirectUI::Element::GetPadding(a1, &v7);
  DirectUI::Value::Release(v7);
  left = *((_DWORD *)a1 + 55);
  if ( !left )
  {
    left = Padding->left;
    *((_DWORD *)a1 + 55) = Padding->left;
  }
  DirectUI::Element::SetPadding(a1, left + a2, Padding->top, Padding->right, Padding->bottom);
  return 0LL;
}
