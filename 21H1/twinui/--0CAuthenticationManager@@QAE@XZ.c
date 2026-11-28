/*
 * XREFs of ??0CAuthenticationManager@@QAE@XZ @ 0x10200CA4
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAuthenticationManager@@$$QAPAVCConnectedSearchTransport@@AAK@Z @ 0x101F2E37 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@M.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

CAuthenticationManager *__thiscall CAuthenticationManager::CAuthenticationManager(CAuthenticationManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  *(_DWORD *)this = &CAuthenticationManager::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  InitializeSRWLock((PSRWLOCK)this + 7);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(0) )
    CloseHandle(0);
  *((_DWORD *)this + 13) = 0;
  return this;
}
