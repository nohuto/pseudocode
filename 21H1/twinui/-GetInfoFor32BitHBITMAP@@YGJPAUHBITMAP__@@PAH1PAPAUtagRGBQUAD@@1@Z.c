/*
 * XREFs of ?GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z @ 0x103EBE6D
 * Callers:
 *     ?GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z @ 0x103EC000 (-GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z.c)
 * Callees:
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _CoTaskMemAlloc@4 @ 0x10126D0D (_CoTaskMemAlloc@4.c)
 */

int __userpurge GetInfoFor32BitHBITMAP@<eax>(
        LONG *a1@<edx>,
        HBITMAP a2@<ecx>,
        HBITMAP a3,
        int *a4,
        int *a5,
        struct tagRGBQUAD **a6,
        int *a7)
{
  int v7; // edi
  tagBITMAPINFO *v9; // esi
  HDC CompatibleDC; // eax
  char *v11; // eax
  char *v12; // edi
  int biHeight; // ecx
  HDC v14; // ebx
  int v15; // eax
  char v16; // cl
  LONG biWidth; // esi
  int v18; // edx
  unsigned int v19; // eax
  _BYTE *v20; // ebx
  _BYTE *v21; // edx
  LONG v22; // edx
  _BYTE *v23; // ebx
  LONG v24; // ecx
  _BYTE *v25; // eax
  HBITMAP v27; // [esp-18h] [ebp-44h]
  SIZE_T v28; // [esp-4h] [ebp-30h]
  SIZE_T v29; // [esp-4h] [ebp-30h]
  tagBITMAPINFO *v31; // [esp+10h] [ebp-1Ch]
  int v32; // [esp+18h] [ebp-14h]
  int v33; // [esp+18h] [ebp-14h]
  int v34; // [esp+1Ch] [ebp-10h]
  LONG v35; // [esp+20h] [ebp-Ch]
  unsigned int v36; // [esp+24h] [ebp-8h]
  HDC hdc; // [esp+28h] [ebp-4h]

  LODWORD(v28) = 1068;
  v7 = -2147024882;
  v32 = -2147024882;
  v9 = (tagBITMAPINFO *)LocalAlloc(0x40u, v28);
  v31 = v9;
  if ( v9 )
  {
    CompatibleDC = CreateCompatibleDC(0);
    hdc = CompatibleDC;
    if ( !CompatibleDC )
    {
LABEL_32:
      LocalFree(v9);
      return v7;
    }
    v9->bmiHeader.biSize = 40;
    if ( GetDIBits(CompatibleDC, a2, 0, 0, 0, v9, 0) )
    {
      LODWORD(v29) = v9->bmiHeader.biSizeImage;
      v11 = (char *)CoTaskMemAlloc(v29);
      v12 = v11;
      if ( v11 )
      {
        biHeight = v9->bmiHeader.biHeight;
        if ( biHeight > 0 )
        {
          biHeight = -biHeight;
          v9->bmiHeader.biHeight = biHeight;
        }
        v27 = a2;
        v14 = hdc;
        if ( GetDIBits(hdc, v27, 0, -biHeight, v11, v9, 0) )
        {
          v33 = -v9->bmiHeader.biHeight;
          v9->bmiHeader.biHeight = v33;
          v15 = v9->bmiHeader.biWidth * v9->bmiHeader.biBitCount;
          v16 = 0;
          biWidth = v9->bmiHeader.biWidth;
          v18 = v33;
          v19 = ((v15 + 7) / 8 + 3) & 0xFFFFFFFC;
          v34 = 0;
          v20 = v12 + 3;
          v36 = v19;
          do
          {
            if ( v34 >= v18 )
              break;
            v35 = 0;
            v21 = v20;
            do
            {
              if ( v35 >= biWidth )
                break;
              if ( *v21 )
                v16 = 1;
              ++v35;
              v21 += 4;
            }
            while ( !v16 );
            v19 = v36;
            v18 = v33;
            ++v34;
            v20 += v36;
          }
          while ( !v16 );
          v9 = v31;
          v14 = hdc;
          if ( !v16 )
          {
            v22 = 0;
            if ( v33 > 0 )
            {
              v23 = v12 + 3;
              do
              {
                v24 = 0;
                if ( v31->bmiHeader.biWidth > 0 )
                {
                  v25 = v23;
                  do
                  {
                    *v25 = -1;
                    ++v24;
                    v25 += 4;
                  }
                  while ( v24 < v31->bmiHeader.biWidth );
                  v19 = v36;
                }
                ++v22;
                v23 += v19;
              }
              while ( v22 < v31->bmiHeader.biHeight );
              v14 = hdc;
            }
          }
          *a5 = v19 >> 2;
          *a4 = (int)v12;
          v12 = 0;
          v32 = 0;
          *a1 = v31->bmiHeader.biWidth;
          *(_DWORD *)a3 = v31->bmiHeader.biHeight;
        }
        CoTaskMemFree(v12);
        v7 = v32;
        goto LABEL_31;
      }
      v7 = -2147024882;
    }
    v14 = hdc;
LABEL_31:
    DeleteDC(v14);
    goto LABEL_32;
  }
  return v7;
}
