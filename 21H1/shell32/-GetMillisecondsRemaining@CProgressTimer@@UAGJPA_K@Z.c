/*
 * XREFs of ?GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF7E0
 * Callers:
 *     ?GetTimeRemaining@CProgressTimer@@UAGJPAGIPA_K@Z @ 0x69BBFA90 (-GetTimeRemaining@CProgressTimer@@UAGJPAGIPA_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?ULongLongMult@@YGJ_K0PA_K@Z @ 0x69BC0A16 (-ULongLongMult@@YGJ_K0PA_K@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z @ 0x69BC18EC (-_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z.c)
 */

int __stdcall CProgressTimer::GetMillisecondsRemaining(CProgressTimer *this, unsigned __int64 *a2)
{
  int v2; // ebx
  DWORD v3; // edi
  unsigned __int64 v4; // rax
  CProgressTimer *v5; // edi
  unsigned __int64 v6; // kr00_8
  unsigned __int64 *v7; // eax
  _RTL_CRITICAL_SECTION *v9; // [esp-4h] [ebp-50h]
  unsigned __int64 *v10; // [esp+0h] [ebp-4Ch]
  _BYTE v11[16]; // [esp+Ch] [ebp-40h] BYREF
  unsigned __int64 v12; // [esp+1Ch] [ebp-30h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+24h] [ebp-28h]
  unsigned __int64 *v14; // [esp+28h] [ebp-24h]
  CProgressTimer *v15; // [esp+2Ch] [ebp-20h]
  unsigned int v16; // [esp+30h] [ebp-1Ch]
  unsigned int v17; // [esp+34h] [ebp-18h]
  LONG HighPart; // [esp+38h] [ebp-14h]
  DWORD LowPart; // [esp+3Ch] [ebp-10h]
  LARGE_INTEGER Frequency; // [esp+40h] [ebp-Ch] BYREF

  v14 = a2;
  v15 = this;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v2 = 0;
  if ( CProgressTimer::_ComputeResults(this, (struct CProgressTimer::PROGRESS_RESULTS *)v11)
    && (v3 = *((_DWORD *)this + 2225),
        v4 = *((_QWORD *)this + 1113),
        v17 = *((_DWORD *)this + 2224),
        LowPart = v3,
        HighPart = HIDWORD(v4),
        v16 = v4,
        __PAIR64__(v3, v17) <= v4) )
  {
    Frequency.QuadPart = 0LL;
    QueryPerformanceFrequency(&Frequency);
    v5 = v15;
    v6 = ((Frequency.QuadPart + 999) / 1000 + (__PAIR64__(HighPart, v16) - __PAIR64__(LowPart, v17)) * v12 - 1)
       / ((Frequency.QuadPart + 999)
        / 1000);
    v16 = HIDWORD(v6);
    v17 = v6;
    if ( !*((_DWORD *)v15 + 2240) && !*((_DWORD *)v15 + 2241) )
    {
      Frequency.QuadPart = 0LL;
      if ( ULongLongMult(*((_QWORD *)v15 + 1113), v12, v10) >= 0 )
      {
        HighPart = Frequency.HighPart;
        LowPart = Frequency.LowPart;
      }
      else
      {
        LowPart = -1;
        HighPart = -1;
      }
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      *((_QWORD *)v5 + 1120) = (__PAIR64__(HighPart, LowPart) + (Frequency.QuadPart + 999) / 1000 - 1)
                             / ((Frequency.QuadPart + 999)
                              / 1000);
    }
  }
  else
  {
    v17 = 0;
    v16 = 0;
    v2 = -2147467259;
  }
  v7 = v14;
  v9 = lpCriticalSection;
  *(_DWORD *)v14 = v17;
  *((_DWORD *)v7 + 1) = v16;
  LeaveCriticalSection(v9);
  return v2;
}
