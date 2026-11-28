/*
 * XREFs of ??_EApplicationIdentityInfo@@UAEPAXI@Z @ 0x101E2640
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationIdentityInfo@@UAE@XZ @ 0x101E22F2 (--1ApplicationIdentityInfo@@UAE@XZ.c)
 */

ApplicationIdentityInfo *__thiscall ApplicationIdentityInfo::`vector deleting destructor'(
        ApplicationIdentityInfo *this,
        char a2)
{
  ApplicationIdentityInfo::~ApplicationIdentityInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
