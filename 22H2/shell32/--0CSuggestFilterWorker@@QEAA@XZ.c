/*
 * XREFs of ??0CSuggestFilterWorker@@QEAA@XZ @ 0x18035BD78
 * Callers:
 *     CSuggestFilterWorker_CreateInstance @ 0x18035E240 (CSuggestFilterWorker_CreateInstance.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800D98D0 (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::CSuggestFilterWorker(CSuggestFilterWorker *this)
{
  CFrameWorkItem::CFrameWorkItem((CSuggestFilterWorker *)((char *)this + 8));
  *(_QWORD *)this = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
  *((_QWORD *)this + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
  *((_DWORD *)this + 18) = 1;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
