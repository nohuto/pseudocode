/*
 * XREFs of sub_18055FAD0 @ 0x18055FAD0
 * Callers:
 *     sub_18055FE40 @ 0x18055FE40 (sub_18055FE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055FC24 @ 0x18055FC24 (sub_18055FC24.c)
 *     sub_18055FD98 @ 0x18055FD98 (sub_18055FD98.c)
 */

__int64 __fastcall sub_18055FAD0(__int64 a1)
{
  HWND v2; // rcx
  LONGLONG v3; // rax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER v6; // [rsp+58h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER Frequency; // [rsp+68h] [rbp-18h] BYREF

  sub_18055FC24();
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  while ( 1 )
  {
    QueryPerformanceCounter(&v6);
    v6.QuadPart -= PerformanceCount.QuadPart;
    v3 = 1000 * v6.QuadPart / Frequency.QuadPart;
    if ( (unsigned int)v3 >= 0x15E )
      break;
    if ( (unsigned __int8)((70000 - 200 * (int)v3) / 0x15Eu) <= 1u )
      break;
    v2 = *(HWND *)(a1 + 16);
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.SourceConstantAlpha = (70000 - 200 * (int)v3) / 0x15Eu;
    pblend.AlphaFormat = 0;
    if ( !UpdateLayeredWindow(v2, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u) )
      break;
    Sleep(0xAu);
  }
  SetWindowPos(*(HWND *)(a1 + 16), (HWND)1, 0, 0, 0, 0, 0x93u);
  return sub_18055FD98(a1, 1LL);
}
