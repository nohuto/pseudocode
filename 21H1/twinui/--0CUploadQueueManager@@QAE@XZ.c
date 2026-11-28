/*
 * XREFs of ??0CUploadQueueManager@@QAE@XZ @ 0x1020EE8E
 * Callers:
 *     ??$MakeAndInitialize@VCUploadQueueManager@@V1@PAVCJsonSerializer@@PAVCConnectedSearchTransport@@AAK@Details@WRL@Microsoft@@YGJPAPAVCUploadQueueManager@@$$QAPAVCJsonSerializer@@$$QAPAVCConnectedSearchTransport@@AAK@Z @ 0x101F30E9 (--$MakeAndInitialize@VCUploadQueueManager@@V1@PAVCJsonSerializer@@PAVCConnectedSearchTransport@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10207DE2 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ.c)
 */

CUploadQueueManager *__thiscall CUploadQueueManager::CUploadQueueManager(CUploadQueueManager *this)
{
  CUploadQueueManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CUploadQueueManager::`vftable';
  InitializeSRWLock((PSRWLOCK)this + 6);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  InitializeSRWLock((PSRWLOCK)this + 11);
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  InitializeSRWLock((PSRWLOCK)this + 16);
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  InitializeSRWLock((PSRWLOCK)this + 21);
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  InitializeSRWLock((PSRWLOCK)this + 26);
  *((_BYTE *)this + 108) = 0;
  result = this;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 30) = -1294967296;
  return result;
}
