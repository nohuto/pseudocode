/*
 * XREFs of ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02
 * Callers:
 *     ?OnGotEnumResults@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@@Z @ 0x69C3D6D4 (-OnGotEnumResults@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@@Z.c)
 *     ?StartComplete@CMultiComplete@@UAGJPBG@Z @ 0x69C3DCE0 (-StartComplete@CMultiComplete@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z @ 0x69C3D31B (-CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z.c)
 *     ?NeedSearch@CMCJobManager@@QAEHPBG@Z @ 0x69C3D5D4 (-NeedSearch@CMCJobManager@@QAEHPBG@Z.c)
 *     ?Start@CMCJob@@QAEJXZ @ 0x69C3DC75 (-Start@CMCJob@@QAEJXZ.c)
 *     ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6 (-Stop@CJobInfo@@QAEXXZ.c)
 */

int __thiscall CMCJobManager::StartSearch(
        CMCJobManager *this,
        struct IUnknown *a2,
        const struct MCENUMRESULTS *a3,
        unsigned __int16 *a4)
{
  int v5; // edi
  int v6; // ecx
  unsigned __int16 *v7; // ecx
  __int16 v8; // ax
  CMCJob *v9; // esi
  CMCJob *v11; // [esp+10h] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+14h] [ebp-14h] BYREF

  v5 = 1;
  if ( CMCJobManager::NeedSearch(this, a4) )
  {
    v11 = 0;
    if ( !*((_DWORD *)this + 10) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v6,
        (const EVENT_DESCRIPTOR *)Properties_MultiComplete_Match_Start,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    CJobInfo::Stop(this);
    CoTaskMemFree(*((LPVOID *)this + 8));
    v7 = a4;
    do
      v8 = *v7++;
    while ( v8 != (_WORD)v11 );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(a4, v7 - (a4 + 1), v7 - (a4 + 1), (char **)this + 8);
    if ( v5 >= 0 )
    {
      if ( *((_DWORD *)this + 10) )
      {
        *((_DWORD *)this + 9) = 1;
      }
      else
      {
        v5 = CSearchJobInfo::CreateJob(this, a2, a3, a4, &v11);
        if ( v5 >= 0 )
        {
          v9 = v11;
          v5 = CMCJob::Start(v11);
          (*(void (__thiscall **)(_DWORD, int))(*((_DWORD *)v9 + 4) + 8))(
            *(_DWORD *)(*((_DWORD *)v9 + 4) + 8),
            (int)v9 + 16);
        }
      }
    }
  }
  return v5;
}
