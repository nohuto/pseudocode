/*
 * XREFs of sub_18009F690 @ 0x18009F690
 * Callers:
 *     sub_180053FB0 @ 0x180053FB0 (sub_180053FB0.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18009F690(HBITMAP hbm, bool *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebp
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  char *lpvBits; // r14
  size_t v9; // rdi
  HDC DC; // rdi
  bool v11; // dl
  int v12; // ecx
  _BYTE *v13; // rax
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-8Ch]
  UINT cLines; // [rsp+50h] [rbp-88h]
  __int16 v18; // [rsp+58h] [rbp-80h]
  __int16 v19; // [rsp+5Ah] [rbp-7Eh]
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-70h] BYREF

  *a2 = 0;
  v5 = 0;
  if ( GetObjectW(hbm, 32, pv) )
  {
    result = 0LL;
  }
  else
  {
    result = sub_1800B4744(v4);
    if ( (int)result < 0 )
      return result;
  }
  if ( v18 == 1 && v19 == 32 )
  {
    v7 = cLines * (unsigned __int64)v16;
    if ( v7 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v7, 4uLL) )
    {
      lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v7);
      if ( lpvBits )
      {
        v9 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, lpvBits);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset(lpvBits, 0, v9);
        DC = GetDC(0LL);
        if ( DC )
        {
          bmi.bmiHeader.biWidth = v16;
          memset(&bmi.bmiHeader.biSizeImage, 0, 24);
          bmi.bmiHeader.biSize = 40;
          bmi.bmiHeader.biHeight = cLines;
          *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
          if ( GetDIBits(DC, hbm, 0, cLines, lpvBits, &bmi, 0) )
          {
            v11 = 0;
            v12 = 0;
            if ( (int)v7 > 0 )
            {
              v13 = lpvBits + 3;
              do
              {
                if ( v11 )
                  break;
                v11 = *v13 != 0;
                ++v12;
                v13 += 4;
              }
              while ( v12 < (int)v7 );
            }
            *a2 = v11;
          }
          else
          {
            v5 = -2147467259;
          }
          ReleaseDC(0LL, DC);
        }
        else
        {
          v5 = -2147467259;
        }
        CoTaskMemFree(lpvBits);
        return v5;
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
