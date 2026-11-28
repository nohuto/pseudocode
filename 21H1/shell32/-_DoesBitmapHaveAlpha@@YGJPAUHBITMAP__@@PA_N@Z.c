/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YGJPAUHBITMAP__@@PA_N@Z @ 0x6991E6B0
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z @ 0x6991E5D1 (-CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall _DoesBitmapHaveAlpha(HBITMAP a1, bool *a2)
{
  HBITMAP v2; // esi
  signed int v3; // edi
  int v4; // ebx
  HDC DC; // ecx
  int v6; // esi
  bool v7; // dl
  signed int v8; // ecx
  _BYTE *v9; // eax
  int result; // eax
  bool v11; // sf
  SIZE_T v12; // [esp-4h] [ebp-6Ch]
  size_t v13; // [esp-4h] [ebp-6Ch]
  char *lpvBits; // [esp+14h] [ebp-54h]
  HDC hDCa; // [esp+18h] [ebp-50h]
  LPMALLOC ppMalloc; // [esp+1Ch] [ebp-4Ch] BYREF
  _BYTE pv[4]; // [esp+20h] [ebp-48h] BYREF
  unsigned int v20; // [esp+24h] [ebp-44h]
  UINT cLines; // [esp+28h] [ebp-40h]
  __int16 v22; // [esp+30h] [ebp-38h]
  __int16 v23; // [esp+32h] [ebp-36h]
  tagBITMAPINFO bmi; // [esp+38h] [ebp-30h] BYREF

  v2 = a1;
  *a2 = 0;
  if ( GetObjectW(a1, 24, pv) )
  {
    if ( v22 == 1 && v23 == 32 )
    {
      v3 = cLines * v20;
      if ( is_mul_ok(cLines, v20) && is_mul_ok(4u, cLines * v20) )
      {
        LODWORD(v12) = 4 * cLines * v20;
        lpvBits = (char *)CoTaskMemAlloc(v12);
        if ( lpvBits )
        {
          v4 = 0;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v4 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                   ppMalloc->GetSize,
                   ppMalloc,
                   lpvBits);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
              ppMalloc->Release,
              ppMalloc);
            v2 = a1;
          }
          LODWORD(v13) = v4;
          memset(lpvBits, 0, v13);
          DC = GetDC(0);
          hDCa = DC;
          if ( DC )
          {
            bmi.bmiHeader.biWidth = v20;
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = cLines;
            *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
            memset(&bmi.bmiHeader.biCompression, 0, 28);
            if ( GetDIBits(DC, v2, 0, cLines, lpvBits, &bmi, 0) )
            {
              v6 = 0;
              v7 = 0;
              v8 = 0;
              if ( v3 > 0 )
              {
                v9 = lpvBits + 3;
                do
                {
                  if ( v7 )
                    break;
                  v7 = *v9 != 0;
                  ++v8;
                  v9 += 4;
                }
                while ( v8 < v3 );
              }
              *a2 = v7;
            }
            else
            {
              v6 = -2147467259;
            }
            ReleaseDC(0, hDCa);
          }
          else
          {
            v6 = -2147467259;
          }
          CoTaskMemFree(lpvBits);
          return v6;
        }
        else
        {
          return -2147024882;
        }
      }
      else
      {
        return -2147024362;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = GetLastError();
    v11 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v11 = result < 0;
    }
    if ( !v11 )
      return -2147467259;
  }
  return result;
}
