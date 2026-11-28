/*
 * XREFs of ??0?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@XZ @ 0x101B7254
 * Callers:
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YG?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x101B70B4 (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YG-.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ @ 0x101B7305 (--0HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        _DWORD *this)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v2; // esi
  size_t v4; // [esp-4h] [ebp-Ch]

  LODWORD(v4) = 64;
  v2 = (HostedApplicationExperienceManager::HostedApplicationActivationContext *)(this + 4);
  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
  memset(this + 4, 0, v4);
  HostedApplicationExperienceManager::HostedApplicationActivationContext::HostedApplicationActivationContext(v2);
  return this;
}
