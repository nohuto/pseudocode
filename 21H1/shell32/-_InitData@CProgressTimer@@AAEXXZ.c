/*
 * XREFs of ?_InitData@CProgressTimer@@AAEXXZ @ 0x69BC2A7E
 * Callers:
 *     ??0CProgressTimer@@QAE@XZ @ 0x69BBF051 (--0CProgressTimer@@QAE@XZ.c)
 *     ?ResetTimer@CProgressTimer@@UAGJXZ @ 0x69BC0130 (-ResetTimer@CProgressTimer@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProgressTimer::_InitData(CProgressTimer *this)
{
  LARGE_INTEGER v2; // kr00_8
  LARGE_INTEGER PerformanceCount; // [esp+8h] [ebp-Ch] BYREF

  *((_DWORD *)this + 2008) = 0;
  *((_DWORD *)this + 2009) = 499;
  *((_DWORD *)this + 2216) = 0;
  *((_DWORD *)this + 2220) = 0;
  *((_DWORD *)this + 2221) = 0;
  *((_DWORD *)this + 2218) = 0;
  *((_DWORD *)this + 2219) = 0;
  *((_DWORD *)this + 2222) = 0;
  *((_DWORD *)this + 2223) = 0;
  *((_DWORD *)this + 2224) = 0;
  *((_DWORD *)this + 2225) = 0;
  *((_DWORD *)this + 2226) = 0;
  *((_DWORD *)this + 2227) = 0;
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v2 = PerformanceCount;
  *((_DWORD *)this + 2228) = PerformanceCount.LowPart;
  *((_DWORD *)this + 2232) = v2.LowPart;
  *((_DWORD *)this + 2234) = v2.LowPart;
  *((_DWORD *)this + 2230) = 0;
  *((_DWORD *)this + 2231) = 0;
  *((_DWORD *)this + 2236) = 0;
  *((_DWORD *)this + 2237) = 0;
  *((_DWORD *)this + 2238) = 0;
  *((_DWORD *)this + 2239) = 0;
  *((_DWORD *)this + 2240) = 0;
  *((_DWORD *)this + 2241) = 0;
  *((_DWORD *)this + 2229) = v2.HighPart;
  *((_DWORD *)this + 2233) = v2.HighPart;
  *((_DWORD *)this + 2235) = v2.HighPart;
}
