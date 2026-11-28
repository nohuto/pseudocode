/*
 * XREFs of ??_EModalExperienceDialog@@UAEPAXI@Z @ 0x102CB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ModalExperienceDialog@@UAE@XZ @ 0x102CAD04 (--1ModalExperienceDialog@@UAE@XZ.c)
 */

ModalExperienceDialog *__thiscall ModalExperienceDialog::`vector deleting destructor'(
        ModalExperienceDialog *this,
        char a2)
{
  ModalExperienceDialog::~ModalExperienceDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
