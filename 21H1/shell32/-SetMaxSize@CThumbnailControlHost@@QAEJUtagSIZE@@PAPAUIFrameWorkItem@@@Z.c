/*
 * XREFs of ?SetMaxSize@CThumbnailControlHost@@QAEJUtagSIZE@@PAPAUIFrameWorkItem@@@Z @ 0x69BE925A
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x698CE728 (-_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ @ 0x698CE30D (-_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CThumbnailControlHost::SetMaxSize(struct _GUID *this, struct tagSIZE a2, struct IFrameWorkItem **a3)
{
  int result; // eax
  int v5; // edx
  HANDLE ProcessHeap; // eax
  _DWORD *v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, LONG, struct IFrameWorkItem **, int, LONG); // ecx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  *(_DWORD *)a2.cx = 0;
  result = 1;
  if ( !*(_DWORD *)&this[9].Data2 )
  {
    result = CThumbnailControlHost::_EnsureItemThumbnail(this);
    if ( result >= 0 )
    {
      v5 = *(_DWORD *)this[8].Data4;
      if ( !v5 )
      {
        LODWORD(v10) = 12;
        ProcessHeap = GetProcessHeap();
        v7 = HeapAlloc(ProcessHeap, 8u, v10);
        if ( !v7 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
          _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        *v7 = &CThumbnailControlCallback::`vftable';
        v7[1] = 1;
        *(_DWORD *)this[8].Data4 = v7;
        v7[2] = this;
        v5 = *(_DWORD *)this[8].Data4;
      }
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, LONG, struct IFrameWorkItem **, int, LONG))(**(_DWORD **)&this[8].Data2
                                                                                           + 24);
      result = v8(v8, *(_DWORD *)&this[8].Data2, a2.cy, a3, v5, a2.cx);
      if ( result >= 0 )
      {
        *(_DWORD *)&this[8].Data4[4] = a2.cy;
        this[9].Data1 = (unsigned int)a3;
      }
    }
  }
  return result;
}
