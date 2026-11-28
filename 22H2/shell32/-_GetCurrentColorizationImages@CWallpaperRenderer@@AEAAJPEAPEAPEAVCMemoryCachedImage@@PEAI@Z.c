/*
 * XREFs of ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180503A08
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180098154 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804F48C0 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x180500EC4 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetCurrentColorizationImages(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage ***a2,
        unsigned int *a3)
{
  signed int **v5; // rax
  signed int *v7; // rax
  signed int v8; // ebx
  int v9; // r14d
  int v10; // eax
  int v11; // ebp
  char v12; // r15
  struct CMemoryCachedImage *Ptr; // rax
  struct CMemoryCachedImage *v14; // rdx

  *a3 = 0;
  v5 = (signed int **)*((_QWORD *)this + 2);
  if ( v5 )
  {
    v7 = *v5;
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  *a2 = 0LL;
  if ( is_mul_ok(v8, 8uLL) )
  {
    v9 = CTLocalAllocPolicy::Alloc((void *)v8, 64, 8LL * v8, (void **)a2);
    if ( v9 >= 0 )
    {
      if ( !*((_QWORD *)this + 2) )
        goto LABEL_29;
      v10 = *((_DWORD *)this + 6);
      if ( ((v10 - 1) & 0xFFFFFFFB) == 0 || *((_BYTE *)this + 56) && (unsigned int)(v10 - 3) <= 1 )
        goto LABEL_29;
      v11 = v8 - 1;
      v12 = 0;
      if ( v8 - 1 >= 0 )
      {
        do
        {
          if ( *a3 >= v8 )
            break;
          if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), v11) )
          {
            Ptr = (struct CMemoryCachedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v11);
            if ( Ptr && *((_WORD *)Ptr + 20) )
              (*a2)[(*a3)++] = Ptr;
            else
              v12 = 1;
          }
          --v11;
        }
        while ( v11 >= 0 );
        if ( v12 )
        {
LABEL_29:
          if ( *a3 < v8 )
          {
            v14 = (struct CMemoryCachedImage *)*((_QWORD *)this + 1);
            if ( v14 )
            {
              if ( *((_WORD *)v14 + 20) )
                (*a2)[(*a3)++] = v14;
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
