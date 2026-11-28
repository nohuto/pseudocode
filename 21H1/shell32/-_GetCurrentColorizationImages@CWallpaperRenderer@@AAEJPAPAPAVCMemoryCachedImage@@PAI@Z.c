/*
 * XREFs of ?_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z @ 0x69C8E7CC
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z @ 0x69C8B245 (-ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z @ 0x69C8C573 (-HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z.c)
 *     ?s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C8F44B (-s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

int __thiscall CWallpaperRenderer::_GetCurrentColorizationImages(
        CWallpaperRenderer *this,
        struct CMemoryCachedImage ***a2,
        unsigned int *a3)
{
  unsigned int **v4; // eax
  unsigned int v5; // edi
  int v6; // ecx
  char v7; // cl
  char *v8; // eax
  struct CMemoryCachedImage *Ptr; // edx
  int v10; // eax
  int v11; // edx
  struct CMemoryCachedImage *v12; // ecx
  INT_PTR v14; // [esp-4h] [ebp-1Ch]
  unsigned int v15; // [esp+0h] [ebp-18h]
  void **v16; // [esp+4h] [ebp-14h]
  int v17; // [esp+Ch] [ebp-Ch]
  char *i; // [esp+10h] [ebp-8h] BYREF
  char i_7; // [esp+17h] [ebp-1h]

  *a3 = 0;
  v4 = (unsigned int **)*((_DWORD *)this + 2);
  if ( v4 )
  {
    if ( *v4 )
      v5 = **v4;
    else
      v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  *a2 = 0;
  v17 = ULongLongToULong(4LL * v5, (unsigned int *)&i);
  if ( v17 >= 0 )
  {
    v17 = CTLocalAllocPolicy::Alloc(64, i, a2, v15, v16);
    if ( v17 >= 0 )
    {
      if ( !*((_DWORD *)this + 2) )
        goto LABEL_22;
      v6 = *((_DWORD *)this + 3);
      if ( v6 == 5 || v6 == 1 || *((_BYTE *)this + 32) && (unsigned __int8)CWallpaperRenderer::s_AutoFeaturesEnabled(v6) )
        goto LABEL_22;
      v7 = 0;
      v8 = (char *)(v5 - 1);
      i_7 = 0;
      i = (char *)(v5 - 1);
      if ( (int)(v5 - 1) >= 0 )
      {
        while ( 1 )
        {
          if ( *a3 >= v5 )
          {
LABEL_21:
            if ( v7 )
            {
LABEL_22:
              v11 = *a3;
              if ( *a3 < v5 )
              {
                v12 = (struct CMemoryCachedImage *)*((_DWORD *)this + 1);
                if ( v12 )
                {
                  if ( *((_WORD *)v12 + 10) )
                  {
                    (*a2)[v11] = v12;
                    *a3 = v11 + 1;
                  }
                }
              }
            }
            return v17;
          }
          if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), (int)v8) )
          {
            LODWORD(v14) = i;
            Ptr = (struct CMemoryCachedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v14);
            if ( !Ptr || !*((_WORD *)Ptr + 10) )
            {
              v7 = 1;
              i_7 = 1;
              goto LABEL_20;
            }
            v10 = *a3;
            (*a2)[v10] = Ptr;
            *a3 = v10 + 1;
          }
          v7 = i_7;
LABEL_20:
          v8 = --i;
          if ( (int)i < 0 )
            goto LABEL_21;
        }
      }
    }
  }
  return v17;
}
