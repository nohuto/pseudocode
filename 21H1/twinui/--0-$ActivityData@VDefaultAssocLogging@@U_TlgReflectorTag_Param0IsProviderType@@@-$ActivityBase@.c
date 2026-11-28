/*
 * XREFs of ??0?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x103BDA5A
 * Callers:
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 */

char *__thiscall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>(
        char *this,
        int a2)
{
  *(_DWORD *)this = 0;
  this[4] = 0;
  this[52] = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = "ChangeDefaultBrowser";
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 15) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(this + 64));
  *((_DWORD *)this + 38) = 0;
  return this;
}
