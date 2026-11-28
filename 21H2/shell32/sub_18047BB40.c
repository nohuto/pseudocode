/*
 * XREFs of sub_18047BB40 @ 0x18047BB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x1801FEA00 (SHInvokePrinterCommandW.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_18047B464 @ 0x18047B464 (sub_18047B464.c)
 *     sub_18047B748 @ 0x18047B748 (sub_18047B748.c)
 */

__int64 __fastcall sub_18047BB40(__int64 a1, HWND a2, __int64 a3, unsigned int a4, WCHAR *a5, WCHAR *a6)
{
  unsigned int v6; // ebx
  UINT v8; // edi
  unsigned int *v9; // rbp
  BOOL fModal; // r14d
  unsigned int v11; // esi
  char *v12; // rax
  __int64 v13; // rcx
  unsigned int *v15; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-260h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = 0;
  if ( a4 == 1 )
    return 1;
  v8 = 2;
  switch ( a4 )
  {
    case 2u:
      v6 = 1;
      if ( (a5 == (WCHAR *)25 || a5 == (WCHAR *)15) && (int)sub_180006F34(a3, (__int64)v16, (__int64)&v15) >= 0 )
      {
        v9 = v15;
        fModal = 0;
        if ( a5 == (WCHAR *)25 )
          v8 = 5;
        else
          LOBYTE(fModal) = *v15 > 1;
        v11 = 0;
        if ( *v15 )
        {
          do
          {
            v12 = sub_180006F10(v9, v11);
            if ( sub_18047B464((__int64)v12) )
            {
              sub_18047B748(v13, Buf1);
              SHInvokePrinterCommandW(a2, v8, Buf1, 0LL, fModal);
            }
            ++v11;
          }
          while ( v11 < *v9 );
        }
      }
      break;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)sub_180252CBC((__int64)&off_1805FCDA0, a4, a5, a6, (__int64)&off_1805FCDA0);
    case 0xAu:
      if ( a3 )
      {
        SHELL32_702(hInstance, 233, 0, (__int64)a6);
        if ( ((unsigned __int8)a5 & 0x20) == 0 )
          SetMenuDefaultItem(*(HMENU *)a6, 0, 0x400u);
      }
      break;
    case 0xBu:
LABEL_15:
      v6 = sub_180252CBC((__int64)&off_1805FCDA0, a4, a5, a6, (__int64)&off_1805FCDA0);
      if ( v6 != 1 )
        return v6;
      if ( (unsigned __int16)a5 < 0xFFFBu || (unsigned __int16)a5 > 0xFFFCu )
        return (unsigned int)-2147467259;
      return 1;
    case 0xDu:
      return (unsigned int)sub_180252CBC((__int64)&off_1805FCDA0, a4, a5, a6, (__int64)&off_1805FCDA0);
    default:
      if ( a4 <= 0xE || a4 > 0x10 )
        return (unsigned int)-2147467263;
      goto LABEL_15;
  }
  return v6;
}
