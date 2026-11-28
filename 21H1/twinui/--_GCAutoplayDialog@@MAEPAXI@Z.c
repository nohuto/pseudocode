/*
 * XREFs of ??_GCAutoplayDialog@@MAEPAXI@Z @ 0x101CED40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDialog@@MAE@XZ @ 0x101CEC5C (--1CAutoplayDialog@@MAE@XZ.c)
 */

CAutoplayDialog *__thiscall CAutoplayDialog::`scalar deleting destructor'(CAutoplayDialog *this, char a2)
{
  CAutoplayDialog::~CAutoplayDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
