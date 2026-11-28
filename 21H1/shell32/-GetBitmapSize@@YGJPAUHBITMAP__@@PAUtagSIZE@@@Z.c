/*
 * XREFs of ?GetBitmapSize@@YGJPAUHBITMAP__@@PAUtagSIZE@@@Z @ 0x69AE3ABB
 * Callers:
 *     ?LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8BB9 (-LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetBitmapSize(void *a1, _DWORD *a2)
{
  int result; // eax
  _BYTE pv[4]; // [esp+4h] [ebp-1Ch] BYREF
  unsigned __int16 v5; // [esp+8h] [ebp-18h]
  unsigned __int16 v6; // [esp+Ch] [ebp-14h]

  if ( GetObjectW(a1, 24, pv) )
  {
    *a2 = v5;
    a2[1] = v6;
    return 0;
  }
  else
  {
    *a2 = 0;
    a2[1] = 0;
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
