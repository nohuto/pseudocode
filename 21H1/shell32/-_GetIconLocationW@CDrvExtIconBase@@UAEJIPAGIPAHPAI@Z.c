/*
 * XREFs of ?_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69AC6110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z @ 0x69AC61FC (-_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z.c)
 */

int __thiscall CDrvExtIconBase::_GetIconLocationW(
        CDrvExtIconBase *this,
        char a2,
        unsigned __int16 *pszIconPath,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int PlainIconLocation; // ebx
  CMountPoint *v8; // edi
  int v9; // eax
  void (__thiscall *v10)(CMountPoint *, int); // esi
  int CachedImageIndexW; // eax
  CMountPoint *v13; // [esp+Ch] [ebp-4h] BYREF

  *pszIconPath = 0;
  if ( (a2 & 0x40) != 0 )
  {
    PlainIconLocation = CDrvExtIconBase::_GetPlainIconLocation(this, pszIconPath, a4, a5, a6);
    if ( PlainIconLocation >= 0 )
      Shell_GetCachedImageIndexW(pszIconPath, *a5, *a6);
  }
  else if ( (a2 & 0x20) != 0 )
  {
    CDrvExtIconBase::_GetPlainIconLocation(this, pszIconPath, a4, a5, a6);
    return -2147483638;
  }
  else
  {
    PlainIconLocation = CMountPoint::GetMountPoint(*((_DWORD *)this + 3), (CVolume *)1, &v13);
    if ( PlainIconLocation < 0 )
    {
      return CDrvExtIconBase::_GetPlainIconLocation(this, pszIconPath, a4, a5, a6);
    }
    else
    {
      v8 = v13;
      *a6 = 4;
      v9 = (*(int (__thiscall **)(CMountPoint *, unsigned __int16 *, unsigned int))(*(_DWORD *)v8 + 100))(
             v8,
             pszIconPath,
             a4);
      *a5 = v9;
      v10 = *(void (__thiscall **)(CMountPoint *, int))(*(_DWORD *)v8 + 144);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v9, 0);
      v10(v8, CachedImageIndexW);
      CMountPoint::Release(v8);
    }
  }
  return PlainIconLocation;
}
