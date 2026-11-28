/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180067790
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180062A80 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180066F20 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
{
  unsigned int v4; // ebp
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  char *lpvBits; // r14
  size_t v8; // rdi
  HDC DC; // rdi
  bool v10; // dl
  int v11; // ecx
  _BYTE *v12; // rax
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-8Ch]
  UINT cLines; // [rsp+50h] [rbp-88h]
  __int16 v17; // [rsp+58h] [rbp-80h]
  __int16 v18; // [rsp+5Ah] [rbp-7Eh]
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-70h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( GetObjectW(hbm, 32, pv) )
  {
    result = 0LL;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( (int)result < 0 )
      return result;
  }
  if ( v17 == 1 && v18 == 32 )
  {
    v6 = cLines * (unsigned __int64)v15;
    if ( v6 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v6, 4uLL) )
    {
      lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v6);
      if ( lpvBits )
      {
        v8 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, lpvBits);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(lpvBits, 0, v8);
        DC = GetDC(0LL);
        if ( DC )
        {
          bmi.bmiHeader.biWidth = v15;
          memset(&bmi.bmiHeader.biSizeImage, 0, 24);
          bmi.bmiHeader.biSize = 40;
          bmi.bmiHeader.biHeight = cLines;
          *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
          if ( GetDIBits(DC, hbm, 0, cLines, lpvBits, &bmi, 0) )
          {
            v10 = 0;
            v11 = 0;
            if ( (int)v6 > 0 )
            {
              v12 = lpvBits + 3;
              do
              {
                if ( v10 )
                  break;
                v10 = *v12 != 0;
                ++v11;
                v12 += 4;
              }
              while ( v11 < (int)v6 );
            }
            *a2 = v10;
          }
          else
          {
            v4 = -2147467259;
          }
          ReleaseDC(0LL, DC);
        }
        else
        {
          v4 = -2147467259;
        }
        CoTaskMemFree(lpvBits);
        return v4;
      }
      else
      {
        return 2147942414LL;
      }
    }
    else
    {
      return 2147942934LL;
    }
  }
  return result;
}
