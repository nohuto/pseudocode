/*
 * XREFs of _SHGetIconOverlayIndexW@8 @ 0x69ADD990
 * Callers:
 *     _SHGetIconOverlayIndexA@8 @ 0x69ADD930 (_SHGetIconOverlayIndexA@8.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetIconOverlayManagerImpl@8 @ 0x69901975 (__GetIconOverlayManagerImpl@8.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // ebx
  int CachedImageIndexW; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_69D42BFC;
        break;
      case -3:
        CachedImageIndexW = dword_69D42BEC;
        break;
      case 268435454:
        CachedImageIndexW = dword_69D42BDC;
        break;
      case 268435455:
        CachedImageIndexW = dword_69D42BCC;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && _GetIconOverlayManagerImpl(1, &v5) >= 0 )
  {
    v6 = -1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)v5 + 28))(
           *(_DWORD *)(*(_DWORD *)v5 + 28),
           v5,
           CachedImageIndexW,
           &v6,
           1) >= 0 )
      v2 = v6;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
