/*
 * XREFs of ??_GCTasksFolder@@EAEPAXI@Z @ 0x69B829E4
 * Callers:
 *     ??_ECTasksFolder@@GBI@AEPAXI@Z @ 0x699AE860 (--_ECTasksFolder@@GBI@AEPAXI@Z.c)
 *     ??_ECTasksFolder@@GCA@AEPAXI@Z @ 0x699AE870 (--_ECTasksFolder@@GCA@AEPAXI@Z.c)
 *     ?Release@CTasksFolder@@UAGKXZ @ 0x69B83C90 (-Release@CTasksFolder@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTasksFolder@@EAE@XZ @ 0x69B8290C (--1CTasksFolder@@EAE@XZ.c)
 */

CTasksFolder *__thiscall CTasksFolder::`scalar deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
