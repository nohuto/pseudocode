/*
 * XREFs of ?CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z @ 0x69C3D31B
 * Callers:
 *     ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02 (-StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMCSearchJob@@QAE@XZ @ 0x69C3CCB9 (--0CMCSearchJob@@QAE@XZ.c)
 *     ?DuplicateFrom@CJobInfo@@QAEJPBV1@@Z @ 0x69C3D46B (-DuplicateFrom@CJobInfo@@QAEJPBV1@@Z.c)
 *     ?InitializeSearch@CMCSearchJob@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3D58B (-InitializeSearch@CMCSearchJob@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 *     ?NewJob@CJobInfo@@QAEJXZ @ 0x69C3D5F6 (-NewJob@CJobInfo@@QAEJXZ.c)
 */

int __thiscall CSearchJobInfo::CreateJob(
        CSearchJobInfo *this,
        IUnknown *punk,
        const struct MCENUMRESULTS *a3,
        unsigned __int16 *a4,
        struct CMCJob **a5)
{
  int v6; // edi
  HANDLE ProcessHeap; // eax
  CMCSearchJob *v8; // eax
  CMCSearchJob *v9; // ebx
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[16]; // [esp+Ch] [ebp-10h] BYREF

  *a5 = 0;
  LODWORD(v12) = 48;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CMCSearchJob *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CMCSearchJob::CMCSearchJob(v8);
  if ( v9 )
  {
    v6 = CJobInfo::NewJob(this);
    if ( v6 >= 0 )
    {
      v6 = CJobInfo::DuplicateFrom(v9, this);
      if ( v6 >= 0 )
      {
        v6 = CMCSearchJob::InitializeSearch(v9, punk, a3, a4);
        if ( v6 >= 0 )
        {
          *a5 = v9;
          (*(void (__thiscall **)(_DWORD, int))(*((_DWORD *)v9 + 4) + 4))(
            *(_DWORD *)(*((_DWORD *)v9 + 4) + 4),
            (int)v9 + 16);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, int))(*((_DWORD *)v9 + 4) + 8))(*(_DWORD *)(*((_DWORD *)v9 + 4) + 8), (int)v9 + 16);
  }
  return v6;
}
