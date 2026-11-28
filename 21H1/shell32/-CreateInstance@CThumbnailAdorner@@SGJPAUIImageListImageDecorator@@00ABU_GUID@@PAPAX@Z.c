/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SGJPAUIImageListImageDecorator@@00ABU_GUID@@PAPAX@Z @ 0x698C56DF
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CThumbnailAdorner@@IAE@PAUIImageListImageDecorator@@00@Z @ 0x698C5D4D (--0CThumbnailAdorner@@IAE@PAUIImageListImageDecorator@@00@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge CThumbnailAdorner::CreateInstance@<eax>(
        struct IImageListImageDecorator *a1@<edx>,
        struct IImageListImageDecorator *a2@<ecx>,
        struct IImageListImageDecorator *a3,
        struct IImageListImageDecorator *a4,
        struct IImageListImageDecorator *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v9; // ebx
  HANDLE ProcessHeap; // eax
  void *v11; // eax
  CThumbnailAdorner *v12; // eax
  CThumbnailAdorner *v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-34h]
  _BYTE v17[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  CThumbnailAdorner *v19; // [esp+20h] [ebp-10h]
  int v20; // [esp+2Ch] [ebp-4h]

  v9 = -2147024882;
  v19 = 0;
  *(_DWORD *)a5 = 0;
  LODWORD(v16) = 52;
  v20 = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v11;
  v12 = CThumbnailAdorner::CThumbnailAdorner((CThumbnailAdorner *)v11, a2, a1, a3);
  v13 = v12;
  LOBYTE(v20) = 0;
  v19 = v12;
  if ( v12 )
    v9 = (**(int (__thiscall ***)(_DWORD, CThumbnailAdorner *, GUID *, struct IImageListImageDecorator *))v12)(
           **(_DWORD **)v12,
           v12,
           &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
           a5);
  v20 = 2;
  if ( v13 )
    (*(void (__thiscall **)(_DWORD, CThumbnailAdorner *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  return v9;
}
