/*
 * XREFs of ??_ECShellExperienceDispatcher@@UAEPAXI@Z @ 0x1019DED2
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WCM@AEPAXI@Z @ 0x10153E50 (--_ECShellExperienceDispatcher@@WCM@AEPAXI@Z.c)
 * Callees:
 *     ??1CShellExperienceDispatcher@@UAE@XZ @ 0x1019DA91 (--1CShellExperienceDispatcher@@UAE@XZ.c)
 */

CShellExperienceDispatcher *__thiscall CShellExperienceDispatcher::`vector deleting destructor'(
        CShellExperienceDispatcher *this,
        char a2)
{
  CShellExperienceDispatcher::~CShellExperienceDispatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
