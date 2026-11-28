/*
 * XREFs of _lambda_4bf0ca1c8904d404eda9a5e7fe11e438_::operator() @ 0x101128CC
 * Callers:
 *     std::_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___ @ 0x1011289E (std--_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __thiscall lambda_4bf0ca1c8904d404eda9a5e7fe11e438_::operator()(const RECT **this, RECT *lprcSrc1)
{
  tagRECT rcDst; // [esp+Ch] [ebp-18h] BYREF

  return IntersectRect(&rcDst, lprcSrc1, *this)
      && rcDst.left == lprcSrc1->left
      && rcDst.top == lprcSrc1->top
      && rcDst.right == lprcSrc1->right
      && rcDst.bottom == lprcSrc1->bottom;
}
