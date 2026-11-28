/*
 * XREFs of _SHGetDIBFromPictureData@12 @ 0x69CBD116
 * Callers:
 *     _SHGetUserPicture@20 @ 0x69CBD27B (_SHGetUserPicture@20.c)
 *     _SHGetUserPictureFromTileData@12 @ 0x69CBD2C3 (_SHGetUserPictureFromTileData@12.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __fastcall SHGetDIBFromPictureData(int a1, unsigned int a2, HBITMAP *a3)
{
  unsigned int v4; // esi
  HDC CompatibleDC; // eax
  unsigned int v7; // ecx
  BITMAPINFO *v8; // ecx
  void *v9; // ecx
  HBITMAP DIBSection; // eax
  signed int LastError; // eax
  bool v12; // sf
  signed int v13; // eax
  bool v14; // sf
  SIZE_T v16; // [esp-4h] [ebp-20h]
  size_t v17; // [esp-4h] [ebp-20h]
  SIZE_T v18; // [esp-4h] [ebp-20h]
  size_t v19; // [esp-4h] [ebp-20h]
  void *lpBits; // [esp+Ch] [ebp-10h]
  void *Src; // [esp+10h] [ebp-Ch]
  HBITMAP Srca; // [esp+10h] [ebp-Ch]
  BITMAPINFO *pbmi; // [esp+14h] [ebp-8h]
  HDC hdc; // [esp+18h] [ebp-4h]

  v4 = 0;
  if ( !a1 || !a3 )
    return -2147467261;
  *a3 = 0;
  CompatibleDC = CreateCompatibleDC(0);
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    v7 = *(_DWORD *)(a1 + 10);
    Src = (void *)(v7 + a1);
    if ( v7 < 0xE || a2 < v7 )
    {
      v4 = -2147418113;
      goto LABEL_22;
    }
    LODWORD(v16) = v7 - 14;
    v8 = (BITMAPINFO *)CoTaskMemAlloc(v16);
    pbmi = v8;
    if ( !v8 )
    {
      v4 = -2147024882;
      goto LABEL_19;
    }
    LODWORD(v17) = *(_DWORD *)(a1 + 10) - 14;
    memcpy(v8, (const void *)(a1 + 14), v17);
    LODWORD(v18) = a2 - *(_DWORD *)(a1 + 10);
    v9 = CoTaskMemAlloc(v18);
    lpBits = v9;
    if ( !v9 )
    {
      v4 = -2147024882;
      goto LABEL_18;
    }
    LODWORD(v19) = a2 - *(_DWORD *)(a1 + 10);
    memcpy(v9, Src, v19);
    DIBSection = CreateDIBSection(hdc, pbmi, 0, 0, 0, 0);
    Srca = DIBSection;
    if ( DIBSection )
    {
      if ( SetDIBits(hdc, DIBSection, 0, a2 - *(_DWORD *)(a1 + 10), lpBits, pbmi, 0) )
      {
        *a3 = Srca;
LABEL_15:
        CoTaskMemFree(lpBits);
LABEL_18:
        CoTaskMemFree(pbmi);
LABEL_19:
        CompatibleDC = hdc;
LABEL_22:
        DeleteDC(CompatibleDC);
        return v4;
      }
      DeleteObject(Srca);
    }
    LastError = GetLastError();
    v4 = LastError;
    v12 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v12 = 1;
    }
    if ( !v12 )
      v4 = -2147467259;
    goto LABEL_15;
  }
  v13 = GetLastError();
  v4 = v13;
  v14 = v13 < 0;
  if ( v13 > 0 )
  {
    v4 = (unsigned __int16)v13 | 0x80070000;
    v14 = 1;
  }
  if ( !v14 )
    return -2147467259;
  return v4;
}
