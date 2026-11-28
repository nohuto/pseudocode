/*
 * XREFs of ??_GCWrapOldCallback@@EAEPAXI@Z @ 0x69AD0E74
 * Callers:
 *     ??_ECWrapOldCallback@@GBA@AEPAXI@Z @ 0x699AC140 (--_ECWrapOldCallback@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWrapOldCallback@@EAE@XZ @ 0x69AD0DDD (--1CWrapOldCallback@@EAE@XZ.c)
 */

CWrapOldCallback *__thiscall CWrapOldCallback::`scalar deleting destructor'(CWrapOldCallback *this, char a2)
{
  CWrapOldCallback::~CWrapOldCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
