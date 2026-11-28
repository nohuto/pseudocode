/*
 * XREFs of ??_GModalWindowExperienceManager@@EAEPAXI@Z @ 0x102CB926
 * Callers:
 *     ??_EModalWindowExperienceManager@@GBI@AEPAXI@Z @ 0x1015D8B0 (--_EModalWindowExperienceManager@@GBI@AEPAXI@Z.c)
 * Callees:
 *     ??1ModalWindowExperienceManager@@EAE@XZ @ 0x102CADA3 (--1ModalWindowExperienceManager@@EAE@XZ.c)
 */

ModalWindowExperienceManager *__thiscall ModalWindowExperienceManager::`scalar deleting destructor'(
        ModalWindowExperienceManager *this,
        char a2)
{
  ModalWindowExperienceManager::~ModalWindowExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
