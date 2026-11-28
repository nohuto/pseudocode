/*
 * XREFs of ??0CConnectedSearchTransport@@QAE@XZ @ 0x10207E19
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnectedSearchTransport@@@Z @ 0x101F2E9D (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnecte.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10207DE2 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ.c)
 */

CConnectedSearchTransport *__thiscall CConnectedSearchTransport::CConnectedSearchTransport(
        CConnectedSearchTransport *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CConnectedSearchTransport::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  InitializeSRWLock((PSRWLOCK)this + 15);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  InitializeSRWLock((PSRWLOCK)this + 19);
  *((_DWORD *)this + 20) = 0;
  return this;
}
