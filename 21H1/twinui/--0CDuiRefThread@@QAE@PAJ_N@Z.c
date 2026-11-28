/*
 * XREFs of ??0CDuiRefThread@@QAE@PAJ_N@Z @ 0x10117B76
 * Callers:
 *     ?SHCreateDUIThreadRef@@YGJPAJPAPAUIUnknown@@@Z @ 0x10117B39 (-SHCreateDUIThreadRef@@YGJPAJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IMediaPlaybackDataChangedEventHandler@@QAE@XZ @ 0x100ACD7D (--0IMediaPlaybackDataChangedEventHandler@@QAE@XZ.c)
 *     ??0CRefThread@@QAE@PAJPAXK@Z @ 0x100AE4A5 (--0CRefThread@@QAE@PAJPAXK@Z.c)
 */

CDuiRefThread *__thiscall CDuiRefThread::CDuiRefThread(CDuiRefThread *this, int *a2, bool a3)
{
  DWORD CurrentThreadId; // eax
  void *v5; // ecx
  CDuiRefThread *result; // eax

  CurrentThreadId = GetCurrentThreadId();
  CRefThread::CRefThread(this, a2, v5, CurrentThreadId);
  IMediaPlaybackDataChangedEventHandler::IMediaPlaybackDataChangedEventHandler((CDuiRefThread *)((char *)this + 16));
  *(_DWORD *)this = &CDuiRefThread::`vftable'{for `CRefThread'};
  result = this;
  *((_DWORD *)this + 4) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  *((_WORD *)this + 10) = 0;
  return result;
}
