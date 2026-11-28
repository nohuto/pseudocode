/*
 * XREFs of ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1804FF694
 * Callers:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x180500880 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::AutospanSupported(CMultimonWallpaperState *this, char a2)
{
  char v2; // bl
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  _BYTE *Ptr; // rax

  v2 = *((_BYTE *)this + 304);
  if ( !a2 )
  {
    for ( i = 0; v2; ++i )
    {
      v5 = *(struct _DPA **)this;
      v6 = *(_QWORD *)this ? *(_DWORD *)v5 : 0;
      if ( i >= v6 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v5, i);
      if ( *((_QWORD *)Ptr + 185) && *((_WORD *)Ptr + 20) )
        v2 = Ptr[584] != 0 ? v2 : 0;
    }
  }
  return v2;
}
