/*
 * XREFs of ??1AvailableNetworksExperienceFlowCF@@EAE@XZ @ 0x10357B01
 * Callers:
 *     ??_GAvailableNetworksExperienceFlowCF@@EAEPAXI@Z @ 0x10357B50 (--_GAvailableNetworksExperienceFlowCF@@EAEPAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$00@Details@23@XZ @ 0x100A29A3 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  int *v2; // eax

  *(_DWORD *)this = &AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__thiscall **)(_DWORD, int *))(*v2 + 8))(*(_DWORD *)(*v2 + 8), v2);
  *((_DWORD *)this + 2) = -1073741823;
}
