/*
 * XREFs of ?_DoFade@CFadeTask@@AAEXXZ @ 0x69CD6D1D
 * Callers:
 *     ?s_FadeThreadProc@CFadeTask@@CGKPAX@Z @ 0x69CD6F70 (-s_FadeThreadProc@CFadeTask@@CGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 *     ?_DoPreFade@CFadeTask@@AAEXXZ @ 0x69CD6E32 (-_DoPreFade@CFadeTask@@AAEXXZ.c)
 *     ?_StopFade@CFadeTask@@AAEXH@Z @ 0x69CD6EFB (-_StopFade@CFadeTask@@AAEXH@Z.c)
 */

void __thiscall CFadeTask::_DoFade(HWND *this)
{
  LONGLONG i; // rax
  unsigned int v3; // eax
  HWND v4; // [esp-24h] [ebp-50h]
  LARGE_INTEGER Frequency; // [esp+Ch] [ebp-20h] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+14h] [ebp-18h] BYREF
  LARGE_INTEGER v7; // [esp+1Ch] [ebp-10h] BYREF
  BLENDFUNCTION pblend; // [esp+24h] [ebp-8h] BYREF

  CFadeTask::_DoPreFade((CFadeTask *)this);
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  QueryPerformanceCounter(&v7);
  v7.QuadPart -= PerformanceCount.QuadPart;
  for ( i = 1000 * v7.QuadPart / Frequency.QuadPart; (unsigned int)i < 0x15E; i = 1000
                                                                                * v7.QuadPart
                                                                                / Frequency.QuadPart )
  {
    v3 = (70000 - 200 * (int)i) / 0x15Eu;
    if ( (unsigned __int8)v3 <= 1u )
      break;
    pblend.SourceConstantAlpha = v3;
    v4 = this[2];
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    if ( !UpdateLayeredWindow(v4, 0, 0, 0, 0, 0, 0, &pblend, 2u) )
      break;
    Sleep(0xAu);
    QueryPerformanceCounter(&v7);
    v7.QuadPart -= PerformanceCount.QuadPart;
  }
  SetWindowPos(this[2], (HWND)1, 0, 0, 0, 0, 0x93u);
  CFadeTask::_StopFade((CFadeTask *)this, 1);
}
