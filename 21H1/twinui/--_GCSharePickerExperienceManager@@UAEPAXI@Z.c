/*
 * XREFs of ??_GCSharePickerExperienceManager@@UAEPAXI@Z @ 0x1024C090
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSharePickerExperienceManager@@UAE@XZ @ 0x1024BF41 (--1CSharePickerExperienceManager@@UAE@XZ.c)
 */

CSharePickerExperienceManager *__userpurge CSharePickerExperienceManager::`scalar deleting destructor'@<eax>(
        CSharePickerExperienceManager *this@<ecx>,
        int a2@<ebx>,
        char a3)
{
  CSharePickerExperienceManager::~CSharePickerExperienceManager(this, a2);
  if ( (a3 & 1) != 0 )
    operator delete(this);
  return this;
}
