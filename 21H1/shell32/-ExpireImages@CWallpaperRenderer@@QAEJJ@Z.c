/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x6996254E (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QAEJ_N@Z @ 0x699634B1 (-DeleteFileW@CTranscodedImage@@QAEJ_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z @ 0x69C8CC21 (-SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z.c)
 */

int __thiscall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, int a2)
{
  int v3; // edi
  HDPA *v4; // ecx
  int v5; // edx
  int v6; // edx
  CTranscodedImage *Ptr; // eax
  bool v8; // zf
  int v9; // eax
  int v10; // ecx
  _BYTE *v11; // eax
  WCHAR *v12; // eax
  bool v13; // cl
  _BYTE *v14; // eax
  int j; // esi
  struct _DPA *v17; // [esp-8h] [ebp-238h]
  INT_PTR v18; // [esp-4h] [ebp-234h]
  int v19; // [esp+10h] [ebp-220h]
  int v20; // [esp+14h] [ebp-21Ch]
  int i; // [esp+18h] [ebp-218h]
  unsigned __int16 v23[262]; // [esp+20h] [ebp-210h] BYREF

  v3 = 0;
  v4 = (HDPA *)*((_DWORD *)this + 2);
  if ( v4 )
  {
    if ( *v4 )
      v5 = *(_DWORD *)*v4;
    else
      v5 = 0;
    v6 = v5 - 1;
    i = v6;
    if ( v6 >= 0 )
    {
      do
      {
        LODWORD(v18) = v6;
        Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v18);
        if ( Ptr && *((_WORD *)Ptr + 10) )
        {
          if ( a2 )
          {
            if ( CTranscodedImage::GetPath(Ptr, v23, 0x104u) >= 0 )
            {
              v20 = 0;
              if ( *(int *)(a2 + 4) > 0 )
              {
                v19 = 0;
                do
                {
                  v8 = !CMemoryCachedImage::IsSameFile(v23, (const WCHAR *)(v19 + 10 + *(_DWORD *)(a2 + 12)));
                  v9 = v19;
                  if ( !v8 )
                  {
                    v10 = *(_DWORD *)(a2 + 12);
                    if ( *(_BYTE *)(v19 + v10 + 8) )
                    {
                      LODWORD(v18) = i;
                      v17 = (struct _DPA *)**((_DWORD **)this + 2);
                      if ( *(_BYTE *)(v19 + v10 + 9) )
                      {
                        v11 = g_pfn_DPA_GetPtr(v17, v18);
                        if ( v11 )
                          v11[556] = 1;
                      }
                      else
                      {
                        v12 = (WCHAR *)g_pfn_DPA_GetPtr(v17, v18);
                        CTranscodedImage::DeleteFileW(v12, v13);
                      }
                      v9 = v19;
                    }
                  }
                  v19 = v9 + 532;
                  ++v20;
                }
                while ( v20 < *(_DWORD *)(a2 + 4) );
                v3 = 0;
              }
            }
          }
          else
          {
            *((_BYTE *)Ptr + 556) = 1;
          }
        }
        v6 = --i;
      }
      while ( i >= 0 );
      v4 = (HDPA *)*((_DWORD *)this + 2);
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v4) )
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
  }
  v14 = (_BYTE *)*((_DWORD *)this + 1);
  if ( v14 )
  {
    if ( !a2 )
    {
LABEL_36:
      v14[556] = 1;
      return 0;
    }
    if ( (*(int (__thiscall **)(_BYTE *, unsigned __int16 *, int))(*(_DWORD *)v14 + 16))(v14, v23, 260) >= 0
      && *(int *)(a2 + 4) > 0 )
    {
      for ( j = 0;
            !CMemoryCachedImage::IsSameFile(v23, (const WCHAR *)(j + *(_DWORD *)(a2 + 12) + 10))
         || !*(_BYTE *)(j + *(_DWORD *)(a2 + 12) + 8);
            j += 532 )
      {
        if ( ++v3 >= *(_DWORD *)(a2 + 4) )
          return 0;
      }
      v14 = (_BYTE *)*((_DWORD *)this + 1);
      goto LABEL_36;
    }
  }
  return 0;
}
