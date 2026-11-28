/*
 * XREFs of ??_GCRawTouchProcessor@@EAEPAXI@Z @ 0x10348560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRawTouchProcessor@@EAE@XZ @ 0x10348517 (--1CRawTouchProcessor@@EAE@XZ.c)
 */

CRawTouchProcessor *__thiscall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, char a2)
{
  CRawTouchProcessor::~CRawTouchProcessor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
