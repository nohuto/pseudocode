/*
 * XREFs of ?CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69B0A795
 * Callers:
 *     ?GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z @ 0x69B0B290 (-GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CImagePrefetchWorkItem@@AAE@XZ @ 0x69B0A366 (--0CImagePrefetchWorkItem@@AAE@XZ.c)
 *     ?Initialize@CImagePrefetchWorkItem@@AAEJABUIMAGE_PREFETCH_PARAMS@@@Z @ 0x69B0B45F (-Initialize@CImagePrefetchWorkItem@@AAEJABUIMAGE_PREFETCH_PARAMS@@@Z.c)
 */

int __fastcall CImagePrefetchWorkItem::CreateInstance(const struct IMAGE_PREFETCH_PARAMS *a1, _DWORD *a2)
{
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CImagePrefetchWorkItem *v6; // eax
  CImagePrefetchWorkItem *v7; // edi
  int v8; // ebx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-30h]
  char v12[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  *a2 = 0;
  LODWORD(v11) = 132;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v6 = CImagePrefetchWorkItem::CImagePrefetchWorkItem((CImagePrefetchWorkItem *)v5);
  v14 = -1;
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = CImagePrefetchWorkItem::Initialize(v6, a1);
  if ( v8 >= 0 )
    (**(void (__thiscall ***)(_DWORD, CImagePrefetchWorkItem *, GUID *, _DWORD *))v7)(
      **(_DWORD **)v7,
      v7,
      &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
      a2);
  (*(void (__thiscall **)(_DWORD, CImagePrefetchWorkItem *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v8;
}
