/*
 * XREFs of ??_ECInputHostLayout@@MAEPAXI@Z @ 0x102A9A6E
 * Callers:
 *     ??_ECInputHostLayout@@OCE@AEPAXI@Z @ 0x1015CC40 (--_ECInputHostLayout@@OCE@AEPAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MAE@XZ @ 0x102A9937 (--1CInputHostLayout@@MAE@XZ.c)
 */

CInputHostLayout *__thiscall CInputHostLayout::`vector deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
