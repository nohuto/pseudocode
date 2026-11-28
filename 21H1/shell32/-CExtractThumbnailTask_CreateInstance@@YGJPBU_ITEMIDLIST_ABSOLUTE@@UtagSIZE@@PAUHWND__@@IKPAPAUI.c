/*
 * XREFs of ?CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUIRunnableTask@@@Z @ 0x69B0A604
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z @ 0x69B0B030 (-GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CExtractThumbnailTask@@QAE@XZ @ 0x69B0A336 (--0CExtractThumbnailTask@@QAE@XZ.c)
 *     ?Initialize@CExtractThumbnailTask@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IK@Z @ 0x69B0B421 (-Initialize@CExtractThumbnailTask@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IK@Z.c)
 */

int __userpurge CExtractThumbnailTask_CreateInstance@<eax>(
        unsigned int a1@<edx>,
        struct _ITEMIDLIST_ABSOLUTE *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct tagSIZE a4,
        HWND a5,
        unsigned int a6,
        unsigned int a7,
        struct IRunnableTask **a8)
{
  int v9; // ebx
  HANDLE ProcessHeap; // eax
  CExtractThumbnailTask *v11; // eax
  CExtractThumbnailTask *v12; // eax
  CExtractThumbnailTask *v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-24h]
  char v17[16]; // [esp+Ch] [ebp-14h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [esp+1Ch] [ebp-4h]

  *(_DWORD *)a4.cy = 0;
  LODWORD(v16) = 64;
  v18 = a2;
  v9 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v11 = (CExtractThumbnailTask *)HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v12 = CExtractThumbnailTask::CExtractThumbnailTask(v11);
  v13 = v12;
  if ( v12 )
  {
    v9 = CExtractThumbnailTask::Initialize(
           v12,
           v18,
           (struct tagSIZE)__PAIR64__((unsigned int)a3, a1),
           (HWND)a4.cx,
           (unsigned int)a5,
           a6);
    if ( v9 >= 0 )
      v9 = (**(int (__thiscall ***)(_DWORD, CExtractThumbnailTask *, GUID *, LONG))v13)(
             **(_DWORD **)v13,
             v13,
             &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a4.cy);
    (*(void (__thiscall **)(_DWORD, CExtractThumbnailTask *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v9;
}
