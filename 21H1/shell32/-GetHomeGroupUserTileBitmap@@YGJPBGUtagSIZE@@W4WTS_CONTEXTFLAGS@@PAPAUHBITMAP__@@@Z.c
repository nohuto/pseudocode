/*
 * XREFs of ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF
 * Callers:
 *     ?_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69B6A1A9 (-_DoExtract@CHomeGroupUserImage@@AAEJUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x69AA5C07 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 *     _SHGetUserPicture@20 @ 0x69CBD27B (_SHGetUserPicture@20.c)
 *     _SHGetUserPictureFromTileData@12 @ 0x69CBD2C3 (_SHGetUserPictureFromTileData@12.c)
 *     ?_GetImmersiveDefaultTileId@@YGKUtagSIZE@@@Z @ 0x69CBDF1C (-_GetImmersiveDefaultTileId@@YGKUtagSIZE@@@Z.c)
 *     ?_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z @ 0x69CBDF56 (-_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z.c)
 *     ?s_GetTileData@CHomeGroupUserTileHelper@@SGJPBGPAPAEPAK@Z @ 0x69CBE3A1 (-s_GetTileData@CHomeGroupUserTileHelper@@SGJPBGPAPAEPAK@Z.c)
 */

int __userpurge GetHomeGroupUserTileBitmap@<eax>(
        struct IWICImagingFactory *a1@<edx>,
        void *a2@<ecx>,
        unsigned __int16 *a3,
        struct tagSIZE a4,
        enum WTS_CONTEXTFLAGS a5,
        HBITMAP *a6)
{
  int v7; // edi
  int v8; // ecx
  HMODULE Library; // ebx
  signed int LastError; // eax
  bool v11; // sf
  unsigned __int16 ImmersiveDefaultTileId; // ax
  unsigned __int8 **v14; // [esp+24h] [ebp-20h]
  struct IWICImagingFactory *v15; // [esp+24h] [ebp-20h]
  unsigned int *v16; // [esp+28h] [ebp-1Ch]
  HBITMAP *v17; // [esp+28h] [ebp-1Ch]
  LPVOID ppv; // [esp+30h] [ebp-14h] BYREF
  HGDIOBJ ho; // [esp+34h] [ebp-10h] BYREF
  LPVOID pv; // [esp+38h] [ebp-Ch] BYREF
  unsigned __int16 *v21; // [esp+3Ch] [ebp-8h] BYREF
  HGDIOBJ v22; // [esp+40h] [ebp-4h] BYREF
  int savedregs; // [esp+44h] [ebp+0h] BYREF

  *(_DWORD *)a3 = 0;
  v22 = a2;
  v7 = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  if ( v7 >= 0 )
  {
    if ( CHomeGroupUserTileHelper::s_GetTileData((const unsigned __int16 *)&v21, v14, v16) < 0 )
      goto LABEL_6;
    v7 = SHGetUserPictureFromTileData((int *)pv, v21, (HBITMAP *)&ho);
    if ( v7 >= 0 )
    {
      v7 = _ScaleUserTile(a1, (HBITMAP)a3, a4, (enum WTS_CONTEXTFLAGS)v15, v17);
      DeleteObject(ho);
    }
    CoTaskMemFree(pv);
    if ( v7 < 0 )
    {
LABEL_6:
      if ( ((unsigned __int8)a1 & 5) == 5 )
      {
        Library = LoadLibraryExW(L"imageres.dll", 0, 2u);
        if ( Library )
        {
          ImmersiveDefaultTileId = _GetImmersiveDefaultTileId(a4);
          v7 = SHCreateStreamOnModuleResourceW(Library, ImmersiveDefaultTileId, L"PNG", &v22);
          if ( v7 >= 0 )
          {
            v7 = (*(int (__thiscall **)(_DWORD, LPVOID, HGDIOBJ, _DWORD, int, unsigned __int16 **))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   v22,
                   0,
                   1,
                   &v21);
            if ( v7 >= 0 )
            {
              v7 = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, _DWORD, HGDIOBJ *))(*(_DWORD *)v21 + 52))(
                     *(_DWORD *)(*(_DWORD *)v21 + 52),
                     v21,
                     0,
                     &ho);
              if ( v7 >= 0 )
              {
                v7 = (*(int (__thiscall **)(_DWORD, LPVOID, HGDIOBJ, int, LPVOID *))(*(_DWORD *)ppv + 72))(
                       *(_DWORD *)(*(_DWORD *)ppv + 72),
                       ppv,
                       ho,
                       2,
                       &pv);
                if ( v7 >= 0 )
                {
                  v7 = ConvertIWICBitmapSourceTo32bppHBITMAP(
                         (int)ppv,
                         (struct IWICBitmapSourceVtbl *)pv,
                         (int)Library,
                         (int)&savedregs,
                         (struct IWICBitmapSource *)a3,
                         v15,
                         v17);
                  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
                }
                (*(void (__thiscall **)(_DWORD, HGDIOBJ))(*(_DWORD *)ho + 8))(*(_DWORD *)(*(_DWORD *)ho + 8), ho);
              }
              (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v21 + 8))(
                *(_DWORD *)(*(_DWORD *)v21 + 8),
                v21);
            }
            (*(void (__thiscall **)(_DWORD, HGDIOBJ))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
          }
          FreeLibrary(Library);
        }
        else
        {
          LastError = GetLastError();
          v7 = LastError;
          v11 = LastError < 0;
          if ( LastError > 0 )
          {
            v7 = (unsigned __int16)LastError | 0x80070000;
            v11 = 1;
          }
          if ( !v11 )
            v7 = -2147467259;
        }
      }
      else
      {
        v7 = SHGetUserPicture((HBITMAP *)&v22, v8, v8);
        if ( v7 >= 0 )
        {
          v7 = _ScaleUserTile(a1, (HBITMAP)a3, a4, (enum WTS_CONTEXTFLAGS)v15, v17);
          DeleteObject(v22);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
