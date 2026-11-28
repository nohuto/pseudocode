/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A649
 * Callers:
 *     ?Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z @ 0x69C89080 (-Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QAEJIPAGI@Z @ 0x69C8C3A1 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QAEJIPAGI@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z @ 0x69C8C43C (-GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z.c)
 */

HRESULT __thiscall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *pstm)
{
  unsigned int v2; // esi
  unsigned int **v3; // eax
  unsigned int v4; // ebx
  IStream *v5; // edi
  HRESULT result; // eax
  unsigned int v7; // ecx
  unsigned int i; // esi
  CWallpaperRenderer *v9; // [esp+10h] [ebp-128h]
  struct tagRECT v10; // [esp+18h] [ebp-120h] BYREF
  unsigned int pv; // [esp+28h] [ebp-110h] BYREF
  __int16 right; // [esp+2Ch] [ebp-10Ch]
  __int16 bottom; // [esp+2Eh] [ebp-10Ah]
  unsigned __int16 v14[130]; // [esp+30h] [ebp-108h] BYREF

  v9 = (CDesktopWallpaper *)((char *)this + 24);
  v2 = 0;
  v3 = (unsigned int **)*((_DWORD *)this + 8);
  v4 = 0;
  v5 = pstm;
  if ( v3 )
  {
    if ( *v3 )
      v4 = **v3;
    else
      v4 = 0;
  }
  pv = v4;
  result = IStream_Write(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    do
    {
      if ( v2 >= v4 )
        break;
      if ( CWallpaperRenderer::GetMonitorRECT(v9, v2, &v10) < 0 )
      {
        memset(&v10, 0, sizeof(v10));
        v5 = pstm;
      }
      LOWORD(pv) = v10.left;
      HIWORD(pv) = v10.top;
      right = v10.right;
      bottom = v10.bottom;
      result = IStream_Write(v5, &pv, 8u);
      ++v2;
    }
    while ( result >= 0 );
    for ( i = 0; result >= 0 && i < v4; ++i )
    {
      result = CWallpaperRenderer::GetMonitorDevicePathAt(v9, i, v14, v7);
      if ( result >= 0 )
        result = IStream_Write(v5, v14, 0x100u);
    }
  }
  return result;
}
