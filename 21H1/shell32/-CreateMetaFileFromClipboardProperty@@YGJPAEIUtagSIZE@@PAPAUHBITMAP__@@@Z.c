/*
 * XREFs of ?CreateMetaFileFromClipboardProperty@@YGJPAEIUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE17F4
 * Callers:
 *     ?CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE1A15 (-CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CalcMetaFileSize@@YGXPAUHDC__@@PBUPACKEDMETA@@PBUtagSIZE@@PAUtagRECT@@@Z @ 0x69BE13CB (-CalcMetaFileSize@@YGXPAUHDC__@@PBUPACKEDMETA@@PBUtagSIZE@@PAUtagRECT@@@Z.c)
 */

int __userpurge CreateMetaFileFromClipboardProperty@<eax>(
        unsigned int a1@<edx>,
        BYTE *a2@<ecx>,
        unsigned __int8 *a3,
        unsigned int a4,
        struct tagSIZE a5,
        HBITMAP *a6)
{
  signed int v6; // esi
  HDC CompatibleDC; // eax
  HDC v9; // ebx
  HGDIOBJ StockObject; // eax
  HGDIOBJ v11; // edi
  HGDIOBJ v12; // eax
  HGDIOBJ v13; // esi
  BOOL v14; // esi
  BOOL v15; // edi
  unsigned int v16; // ecx
  _BYTE *v17; // eax
  HGDIOBJ v18; // eax
  const struct tagSIZE *v20; // [esp+0h] [ebp-48h]
  struct tagRECT *v21; // [esp+4h] [ebp-44h]
  HDC hDC; // [esp+Ch] [ebp-3Ch]
  HGDIOBJ v23; // [esp+10h] [ebp-38h]
  HMETAFILE hmf; // [esp+18h] [ebp-30h]
  int v26; // [esp+24h] [ebp-24h] BYREF
  HGDIOBJ h; // [esp+28h] [ebp-20h] BYREF
  int v28; // [esp+2Ch] [ebp-1Ch] BYREF
  int v29; // [esp+30h] [ebp-18h]
  int v30; // [esp+34h] [ebp-14h]
  int v31; // [esp+38h] [ebp-10h]
  int right; // [esp+3Ch] [ebp-Ch] BYREF
  int bottom; // [esp+40h] [ebp-8h]

  v6 = -2147024882;
  right = a4;
  bottom = a5.cx;
  hDC = GetDC(0);
  CompatibleDC = CreateCompatibleDC(hDC);
  v9 = CompatibleDC;
  if ( CompatibleDC )
  {
    v6 = -2147221398;
    SetMapMode(CompatibleDC, 1);
    if ( a1 > 9 )
    {
      hmf = SetMetaFileBitsEx(a1 - 8, a2 + 8);
      if ( hmf )
      {
        CalcMetaFileSize((unsigned __int16 *)a2, v9, (HDC)&right, (const struct PACKEDMETA *)&v28, v20, v21);
        CalculateAspectRatio(&right, 1, &v28);
        bottom = v31 - v29;
        v31 -= v29;
        right = v30 - v28;
        v30 -= v28;
        v28 = 0;
        v29 = 0;
        h = 0;
        if ( CreateSizedDIBSECTION(&right, 32, 0, 0, &h, 0, &v26) )
        {
          v23 = SelectObject(v9, h);
          StockObject = GetStockObject(0);
          v11 = SelectObject(v9, StockObject);
          v12 = GetStockObject(6);
          v13 = SelectObject(v9, v12);
          Rectangle(v9, 0, 0, right, bottom);
          SelectObject(v9, v11);
          SelectObject(v9, v13);
          v14 = v28 == 0;
          v15 = v29 == 0;
          SetViewportExtEx(v9, v30 - 2 * v14 - v28, v31 - 2 * v15 - v29, 0);
          SetViewportOrgEx(v9, v14 + v28, v15 + v29, 0);
          SetMapMode(v9, *(unsigned __int16 *)a2);
          if ( PlayMetaFile(v9, hmf) )
          {
            v16 = right * abs32(bottom);
            if ( v16 )
            {
              v17 = (_BYTE *)(v26 + 3);
              do
              {
                *v17 = -1;
                v17 += 4;
                --v16;
              }
              while ( v16 );
            }
            v18 = h;
            *(_DWORD *)a3 = h;
            v6 = v18 == 0 ? 0x8004006A : 0;
          }
          else
          {
            v6 = -2147221398;
          }
          DeleteMetaFile(hmf);
          SelectObject(v9, v23);
          if ( v6 < 0 && h )
            DeleteObject(h);
        }
      }
    }
    DeleteDC(v9);
  }
  ReleaseDC(0, hDC);
  return v6;
}
