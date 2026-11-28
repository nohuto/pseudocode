/*
 * XREFs of ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6
 * Callers:
 *     ??1CMCJobManager@@QAE@XZ @ 0x69C3CDCE (--1CMCJobManager@@QAE@XZ.c)
 *     ?Destroy@CMultiComplete@@UAGJXZ @ 0x69C3D3D0 (-Destroy@CMultiComplete@@UAGJXZ.c)
 *     ?NewJob@CJobInfo@@QAEJXZ @ 0x69C3D5F6 (-NewJob@CJobInfo@@QAEJXZ.c)
 *     ?Show@CMultiComplete@@UAGJH@Z @ 0x69C3DC50 (-Show@CMultiComplete@@UAGJH@Z.c)
 *     ?StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z @ 0x69C3DDA7 (-StartEnum@CMCJobManager@@QAEJPAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02 (-StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CJobInfo::Stop(CJobInfo *this)
{
  void *v2; // [esp-4h] [ebp-8h]

  if ( *((_DWORD *)this + 3) )
  {
    v2 = (void *)*((_DWORD *)this + 3);
    ++*((_DWORD *)this + 2);
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
}
