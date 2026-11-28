/*
 * XREFs of ?Start@CMCJob@@QAEJXZ @ 0x69C3DC75
 * Callers:
 *     ?StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z @ 0x69C3DDA7 (-StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02 (-StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall CMCJob::Start(CMCJob *this)
{
  unsigned int v2; // ebx
  signed int LastError; // eax
  bool v4; // sf

  (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 4) + 4))(
    *(_DWORD *)(*((_DWORD *)this + 4) + 4),
    (char *)this + 16);
  v2 = 0;
  if ( !SHQueueUserWorkItem(CMCJob::s_WorkThreadProc, this, 0, 0, 0, 0, 24) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      v2 = -2147467259;
    (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 4) + 8))(
      *(_DWORD *)(*((_DWORD *)this + 4) + 8),
      (char *)this + 16);
  }
  return v2;
}
