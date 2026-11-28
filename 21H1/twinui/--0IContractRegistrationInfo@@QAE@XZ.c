/*
 * XREFs of ??0IContractRegistrationInfo@@QAE@XZ @ 0x100AE4EC
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIContractRegistrationInfo@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1009E794 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIContractRegistrationInfo@@VFtmBase@2.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

IContractRegistrationInfo *__thiscall IContractRegistrationInfo::IContractRegistrationInfo(
        IContractRegistrationInfo *this)
{
  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &IContractRegistrationInfo::`vftable';
  return this;
}
