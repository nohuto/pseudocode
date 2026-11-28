/*
 * XREFs of ??0?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1040791F
 * Callers:
 *     _CoCreateInstanceAsSystem@12 @ 0x10408598 (_CoCreateInstanceAsSystem@12.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 */

char *__thiscall wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>(
        char *this,
        int a2)
{
  *(_DWORD *)this = 0;
  this[4] = 0;
  this[52] = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = "CoCreateInstanceAsSystem";
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 15) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(this + 64));
  *((_DWORD *)this + 38) = 0;
  return this;
}
