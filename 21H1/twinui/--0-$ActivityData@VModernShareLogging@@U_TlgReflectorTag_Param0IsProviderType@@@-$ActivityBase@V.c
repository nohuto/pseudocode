/*
 * XREFs of ??0?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1037CCFE
 * Callers:
 *     ??0SharingUI@@QAE@XZ @ 0x1037CE83 (--0SharingUI@@QAE@XZ.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 */

char *__thiscall wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>(
        char *this,
        int a2)
{
  *(_DWORD *)this = 0;
  this[4] = 0;
  this[52] = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = "ModernShareFlow";
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 15) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(this + 64));
  *((_DWORD *)this + 38) = 0;
  return this;
}
