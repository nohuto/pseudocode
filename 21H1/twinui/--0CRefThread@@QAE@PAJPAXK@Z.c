/*
 * XREFs of ??0CRefThread@@QAE@PAJPAXK@Z @ 0x100AE4A5
 * Callers:
 *     ??0CDuiRefThread@@QAE@PAJ_N@Z @ 0x10117B76 (--0CDuiRefThread@@QAE@PAJ_N@Z.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

CRefThread *__thiscall CRefThread::CRefThread(CRefThread *this, int *a2, void *a3, unsigned int a4)
{
  CRefThread *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = a4;
  result = this;
  *(_DWORD *)this = &CRefThread::`vftable';
  *((_DWORD *)this + 1) = a2;
  *a2 = 1;
  return result;
}
