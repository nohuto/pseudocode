/*
 * XREFs of ??0IsGameManager@@QAE@XZ @ 0x100F3442
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z @ 0x100F16BA (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x100F34A0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIIsGameManager@@@WRL@Microsoft@@QAE@X.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

IsGameManager *__thiscall IsGameManager::IsGameManager(IsGameManager *this)
{
  IsGameManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIsGameManager>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIsGameManager>();
  *(_DWORD *)this = &IsGameManager::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  InitializeSRWLock((PSRWLOCK)this + 5);
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  return result;
}
