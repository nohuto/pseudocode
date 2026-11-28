/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x180288A3C
 * Callers:
 *     ??_ECInputHostLayout@@OEI@EAAPEAXI@Z @ 0x1800EE3E0 (--_ECInputHostLayout@@OEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180288818 (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
