/*
 * XREFs of ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YG?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x101B70B4
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@XZ @ 0x101B7254 (--0-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std.c)
 */

_DWORD *__thiscall std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        _DWORD *this)
{
  int v2; // esi
  void *v3; // eax

  v2 = 0;
  v3 = operator new(0x50u);
  if ( v3 )
    v2 = std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>(v3);
  this[1] = v2;
  *this = v2 + 16;
  return this;
}
