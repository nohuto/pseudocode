/*
 * XREFs of ??_GCRawInputProvider@@EAEPAXI@Z @ 0x10347A20
 * Callers:
 *     ??_ECRawInputProvider@@GM@AEPAXI@Z @ 0x10160B20 (--_ECRawInputProvider@@GM@AEPAXI@Z.c)
 * Callees:
 *     ??1CRawInputProvider@@EAE@XZ @ 0x1034795A (--1CRawInputProvider@@EAE@XZ.c)
 */

CRawInputProvider *__thiscall CRawInputProvider::`scalar deleting destructor'(CRawInputProvider *this, char a2)
{
  CRawInputProvider::~CRawInputProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
