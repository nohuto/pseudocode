/*
 * XREFs of ?Paint@HWNDFloat@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698EDAD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall HWNDFloat::Paint(
        HWND *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  struct tagRECT v7; // [esp+Ch] [ebp-14h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)this, a2, a3, a4, a5, &v7);
  if ( this[34] )
  {
    if ( ((_BYTE)this[50] & 0x10) != 0 )
      UpdateWindow(this[34]);
  }
}
