/*
 * XREFs of ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D (-Reset@CModifiedState@@QAEXXZ.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 *     ?_ReadHeader@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C89A41 (-_ReadHeader@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89A9C (-_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89CC7 (-_ReadMonitors@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E14 (-_ReadOptions@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E86 (-_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 */

int __thiscall CDesktopWallpaper::Load(CDesktopWallpaper *ecx0, CDesktopWallpaper *this, struct IStream *pstm)
{
  int Header; // esi
  IStream_vtbl *v4; // eax
  CDesktopWallpaper *v5; // ebx
  CModifiedState *v6; // esi
  unsigned int v8[2]; // [esp+10h] [ebp-Ch] BYREF

  Header = -2147467261;
  if ( pstm )
  {
    Header = CDesktopWallpaper::_ReadHeader(ecx0, pstm);
    if ( Header >= 0 )
    {
      v4 = pstm->__vftable;
      v8[0] = 0;
      v8[1] = 0;
      Header = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))v4->Seek)(
                 v4->Seek,
                 pstm,
                 0,
                 0,
                 1,
                 v8);
      if ( Header >= 0 )
      {
        v5 = (CDesktopWallpaper *)((char *)this - 12);
        Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)((char *)this - 12), pstm, 0);
        if ( Header >= 0 )
        {
          Header = CDesktopWallpaper::_ReadMonitors(v5, pstm, 0);
          if ( Header >= 0 )
          {
            Header = CDesktopWallpaper::_ReadImages(v5, pstm, 0);
            if ( Header >= 0 )
            {
              Header = CDesktopWallpaper::_ReadSlideshow(v5, pstm, 0);
              if ( Header >= 0 )
              {
                Header = -2147467261;
                if ( CDesktopWallpaper::_EnsureModifiedState(v5) )
                {
                  v6 = (CModifiedState *)*((_DWORD *)this + 195);
                  CModifiedState::Reset(v6);
                  *(_DWORD *)v6 |= 0x8000u;
                  Header = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, _DWORD, _DWORD, _DWORD))pstm->Seek)(
                             pstm->Seek,
                             pstm,
                             v8[0],
                             0,
                             0,
                             0);
                  if ( Header >= 0 )
                  {
                    Header = CDesktopWallpaper::_ReadOptions(v5, pstm, 1);
                    if ( Header >= 0 )
                    {
                      Header = CDesktopWallpaper::_ReadMonitors(v5, pstm, 1);
                      if ( Header >= 0 )
                      {
                        Header = CDesktopWallpaper::_ReadImages(v5, pstm, 1);
                        if ( Header >= 0 )
                        {
                          Header = CDesktopWallpaper::_ReadSlideshow(v5, pstm, 1);
                          if ( Header >= 0 )
                            Header = CDesktopWallpaper::_CommitModifiedState(v5);
                        }
                      }
                    }
                  }
                  **((_DWORD **)this + 195) &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  return Header;
}
