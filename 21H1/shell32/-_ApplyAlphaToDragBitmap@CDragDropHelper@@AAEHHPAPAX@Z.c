/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z @ 0x69A8F9F4
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AAEJPAPAXH@Z @ 0x69A914CB (-_SaveLayeredBitmapBits@CDragDropHelper@@AAEJPAPAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 *     ?IsColorKey@@YGHUtagRGBQUAD@@K@Z @ 0x69A8EFA4 (-IsColorKey@@YGHUtagRGBQUAD@@K@Z.c)
 */

int __userpurge CDragDropHelper::_ApplyAlphaToDragBitmap@<eax>(
        CDragDropHelper *this@<ecx>,
        void **a2@<edi>,
        int a3,
        void **a4)
{
  int v4; // esi
  CDragDropHelper *v5; // ebx
  HDC CompatibleDC; // eax
  HDC v7; // ecx
  int v8; // edx
  HDC v9; // ecx
  int v10; // eax
  struct tagRGBQUAD *v11; // edi
  bool v12; // zf
  BOOL v13; // eax
  HANDLE CurrentProcess; // eax
  LONG v15; // edi
  int v16; // edx
  LONG cy; // edi
  int v18; // ebx
  HDC v19; // ecx
  int *v20; // eax
  int v21; // ebx
  __int64 v22; // rax
  int v23; // ebx
  unsigned __int8 *v24; // edx
  int j; // esi
  int v26; // eax
  HDC v28; // [esp-Ch] [ebp-6Ch]
  void *cx; // [esp-8h] [ebp-68h]
  unsigned int v30; // [esp-4h] [ebp-64h]
  HBITMAP *v31; // [esp+0h] [ebp-60h]
  struct tagSIZE h; // [esp+10h] [ebp-50h] BYREF
  int *v34; // [esp+18h] [ebp-48h]
  LONG v35; // [esp+1Ch] [ebp-44h]
  int v36; // [esp+24h] [ebp-3Ch]
  int v37; // [esp+28h] [ebp-38h]
  HDC hdc; // [esp+2Ch] [ebp-34h]
  HDC v39; // [esp+30h] [ebp-30h]
  int v40; // [esp+34h] [ebp-2Ch]
  int i; // [esp+38h] [ebp-28h]
  LONG v42; // [esp+3Ch] [ebp-24h]
  LONG v43; // [esp+40h] [ebp-20h]
  int v44; // [esp+44h] [ebp-1Ch]
  int v45; // [esp+48h] [ebp-18h]
  unsigned __int8 v46; // [esp+4Fh] [ebp-11h]
  HDC v47; // [esp+50h] [ebp-10h]
  int v48; // [esp+54h] [ebp-Ch] BYREF

  v4 = 0;
  v47 = (HDC)a4;
  v5 = this;
  *a4 = 0;
  CompatibleDC = CreateCompatibleDC(0);
  *((_DWORD *)v5 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    hdc = CreateCompatibleDC(CompatibleDC);
    if ( hdc )
    {
      v7 = (HDC)*((_DWORD *)v5 + 8);
      v34 = (int *)((char *)v5 + 36);
      if ( Create32BitHBITMAP((LONG *)v5 + 9, v7, (void **)v47, &h, a2, v31) >= 0 )
      {
        cx = (void *)h.cx;
        v28 = (HDC)*((_DWORD *)v5 + 8);
        *(_DWORD *)((HDC__ *)v5 + 17) = *(_DWORD *)v47;
        SelectObject(v28, cx);
        SelectObject(hdc, *((HGDIOBJ *)v5 + 13));
        BitBlt(*((HDC *)v5 + 8), 0, 0, *((_DWORD *)v5 + 9), *((_DWORD *)v5 + 10), hdc, 0, 0, 0xCC0020u);
        v8 = *((_DWORD *)v5 + 9);
        v9 = (HDC)(*((_DWORD *)v5 + 10) * v8);
        v10 = v8;
        v11 = (struct tagRGBQUAD *)*((_DWORD *)v5 + 17);
        if ( v9 )
        {
          do
          {
            v9 = (HDC)((char *)v9 - 1);
            v12 = v11->rgbReserved == 0;
            v47 = v9;
            if ( v12 && *(_DWORD *)v11 )
              v11->rgbReserved = -1;
            if ( *((_DWORD *)v5 + 14) != -1 )
            {
              v13 = IsColorKey(*((_DWORD *)v5 + 14), *v11, v30);
              v9 = v47;
              if ( v13 )
                *v11 = 0;
            }
            ++v11;
          }
          while ( v9 );
          v8 = *((_DWORD *)v5 + 9);
          v10 = v8;
        }
        if ( *((int *)v5 + 10) > 300 || v8 > 300 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( GetProcessUIContextInformation(CurrentProcess, &v48) && v48 == 1 )
          {
            v10 = *((_DWORD *)v5 + 9);
            goto LABEL_48;
          }
          v15 = *((_DWORD *)v5 + 11);
          v45 = *((_DWORD *)v5 + 12);
          v10 = *((_DWORD *)v5 + 9);
          h.cy = v15;
          v35 = v10 - v15;
          if ( v10 - v15 <= v15 )
            v35 = v15;
          v16 = *((_DWORD *)v5 + 10);
          v40 = v16;
          v47 = (HDC)(v16 - v45);
          v37 = v16 - v45 <= v45 ? v45 : v16 - v45;
          v44 = *((_DWORD *)v5 + 17);
          cy = h.cy;
          if ( v16 > 0 )
          {
            v18 = v10;
            v39 = (HDC)(v45 - v16);
            v19 = v47;
            while ( 1 )
            {
              v43 = 0;
              if ( v18 > 0 )
                break;
              v18 = v10;
LABEL_46:
              --v16;
              v39 = (HDC)((char *)v39 + 1);
              v19 = (HDC)((char *)v19 - 1);
              v40 = v16;
              v47 = v19;
              if ( v16 <= 0 )
              {
                v5 = this;
                goto LABEL_48;
              }
            }
            v20 = v34;
            v21 = -cy;
            v42 = cy;
            for ( i = -cy; ; v21 = i )
            {
              v46 = *(_BYTE *)(v44 + 3);
              v16 = v40;
              if ( v46 )
                break;
              v23 = v44;
LABEL_43:
              ++v43;
              --v42;
              ++i;
              v44 = v23 + 4;
              v18 = *v20;
              if ( v43 >= *v20 )
              {
                v10 = *v20;
                goto LABEL_46;
              }
            }
            if ( v43 >= cy )
              v36 = v21;
            else
              v36 = v42;
            if ( v40 < v45 )
              v19 = v39;
            v22 = (100000 - 100000LL * (int)v19 / v37) * (100000 - 100000LL * v36 / v35) * v46 / 10000000000LL;
            if ( SHIDWORD(v22) <= 0 )
            {
              if ( v22 < 0 )
              {
                LOBYTE(v22) = 0;
LABEL_40:
                v36 = 0;
                goto LABEL_41;
              }
              if ( (unsigned int)v22 <= 0xFF )
              {
                v36 = (unsigned __int64)((100000 - 100000LL * (int)v19 / v37)
                                       * (100000 - 100000LL * v36 / v35)
                                       * v46
                                       / 10000000000LL) >> 32;
LABEL_41:
                v23 = v44;
                v19 = v47;
                v16 = v40;
                cy = h.cy;
                *(_BYTE *)(v44 + 3) = v22;
                v20 = v34;
                goto LABEL_43;
              }
            }
            LOBYTE(v22) = -1;
            goto LABEL_40;
          }
        }
LABEL_48:
        v24 = (unsigned __int8 *)*((_DWORD *)v5 + 17);
        for ( j = v10 * *((_DWORD *)v5 + 10); j; --j )
        {
          v26 = (3 * v24[3]) >> 2;
          v24[3] = v26;
          v24[2] = (unsigned __int16)((unsigned __int8)v26 * v24[2] + 255) >> 8;
          v24[1] = (unsigned __int16)((unsigned __int8)v26 * v24[1] + 255) >> 8;
          *v24 = (unsigned __int16)((unsigned __int8)v26 * *v24 + 255) >> 8;
          v24 += 4;
        }
        DeleteObject(*((HGDIOBJ *)v5 + 13));
        *((_DWORD *)v5 + 13) = h.cx;
        v4 = 1;
      }
      DeleteObject(hdc);
    }
  }
  return v4;
}
