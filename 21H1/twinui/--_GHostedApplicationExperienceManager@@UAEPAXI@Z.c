/*
 * XREFs of ??_GHostedApplicationExperienceManager@@UAEPAXI@Z @ 0x101B7C2B
 * Callers:
 *     ??_EHostedApplicationExperienceManager@@WBI@AEPAXI@Z @ 0x10155810 (--_EHostedApplicationExperienceManager@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1HostedApplicationExperienceManager@@UAE@XZ @ 0x101B76FD (--1HostedApplicationExperienceManager@@UAE@XZ.c)
 */

HostedApplicationExperienceManager *__thiscall HostedApplicationExperienceManager::`scalar deleting destructor'(
        HostedApplicationExperienceManager *this,
        char a2)
{
  HostedApplicationExperienceManager::~HostedApplicationExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
