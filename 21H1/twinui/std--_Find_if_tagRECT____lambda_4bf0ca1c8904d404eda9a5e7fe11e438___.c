/*
 * XREFs of std::_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___ @ 0x1011289E
 * Callers:
 *     _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7 (_lambda_3e05b711d0f7a4ffc813b3209c0926fb_--operator().c)
 * Callees:
 *     _lambda_4bf0ca1c8904d404eda9a5e7fe11e438_::operator() @ 0x101128CC (_lambda_4bf0ca1c8904d404eda9a5e7fe11e438_--operator().c)
 */

RECT *__fastcall std::_Find_if_tagRECT____lambda_4bf0ca1c8904d404eda9a5e7fe11e438___(RECT *lprcSrc1, RECT *a2, char a3)
{
  while ( lprcSrc1 != a2 && !(unsigned __int8)lambda_4bf0ca1c8904d404eda9a5e7fe11e438_::operator()(lprcSrc1) )
    ++lprcSrc1;
  return lprcSrc1;
}
