/*
 * XREFs of ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EAEXXZ @ 0x101BB340
 * Callers:
 *     <none>
 * Callees:
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ @ 0x101B7636 (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ.c)
 */

void __thiscall std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Destroy(
        HostedApplicationExperienceManager::HostedApplicationActivationContext **this)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v1; // esi

  v1 = this[3];
  if ( v1 )
  {
    HostedApplicationExperienceManager::HostedApplicationActivationContext::~HostedApplicationActivationContext(this[3]);
    operator delete(v1);
  }
}
