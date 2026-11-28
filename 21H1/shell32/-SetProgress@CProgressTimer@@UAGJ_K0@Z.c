/*
 * XREFs of ?SetProgress@CProgressTimer@@UAGJ_K0@Z @ 0x69BC0530
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?_AddData@CProgressTimer@@AAEX_K0@Z @ 0x69BC0DB4 (-_AddData@CProgressTimer@@AAEX_K0@Z.c)
 */

int __stdcall CProgressTimer::SetProgress(CProgressTimer *this, unsigned __int64 a2, unsigned __int64 a3)
{
  LARGE_INTEGER v3; // kr00_8
  unsigned int v4; // eax
  bool v5; // cf
  DWORD v6; // edi
  __int64 v7; // rcx
  int v8; // edi
  unsigned int v9; // edx
  int v10; // ebx
  unsigned __int64 v11; // kr08_8
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // edi
  unsigned int v17; // [esp+18h] [ebp-30h]
  unsigned int v18; // [esp+1Ch] [ebp-2Ch]
  unsigned int v19; // [esp+20h] [ebp-28h]
  unsigned int v20; // [esp+24h] [ebp-24h]
  bool v21; // [esp+2Bh] [ebp-1Dh]
  LARGE_INTEGER PerformanceCount; // [esp+2Ch] [ebp-1Ch] BYREF
  _BYTE v23[8]; // [esp+34h] [ebp-14h] BYREF
  LARGE_INTEGER Frequency; // [esp+3Ch] [ebp-Ch] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( *((_DWORD *)this + 2216) )
  {
    v3 = *((LARGE_INTEGER *)this + 1109);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v3 = PerformanceCount;
  }
  v18 = *((_DWORD *)this + 2236);
  v17 = *((_DWORD *)this + 2237);
  v20 = *((_DWORD *)this + 2234);
  v4 = *((_DWORD *)this + 2235);
  PerformanceCount.HighPart = v3.HighPart;
  v19 = v4;
  v21 = *((_QWORD *)this + 1112) < a2;
  *((_DWORD *)this + 2224) = a2;
  *((_DWORD *)this + 2236) = a2;
  v5 = v3.LowPart < *((_DWORD *)this + 2238);
  v6 = v3.LowPart - *((_DWORD *)this + 2238);
  *((_DWORD *)this + 2226) = a3;
  *((_DWORD *)this + 2225) = HIDWORD(a2);
  *((_DWORD *)this + 2237) = HIDWORD(a2);
  HIDWORD(v7) = v3.HighPart - (v5 + *((_DWORD *)this + 2239));
  Frequency.QuadPart = 0LL;
  *((_DWORD *)this + 2227) = HIDWORD(a3);
  *((LARGE_INTEGER *)this + 1111) = v3;
  *((LARGE_INTEGER *)this + 1117) = v3;
  QueryPerformanceFrequency(&Frequency);
  LODWORD(v7) = (Frequency.QuadPart + 999) / 1000;
  if ( (__PAIR64__((unsigned __int64)((Frequency.QuadPart + 999) / 1000) >> 32, v6) + v7 - 1)
     / ((Frequency.QuadPart + 999)
      / 1000) > 0x64 )
  {
    if ( v21 )
    {
      v9 = *((_DWORD *)this + 2220);
      v10 = *((_DWORD *)this + 2228);
      if ( *((_QWORD *)this + 1110) )
      {
        v20 = *((_DWORD *)this + 2222);
        v19 = *((_DWORD *)this + 2223);
        v5 = v20 - v10 < v9;
        v13 = v20 - v10 - v9;
        v12 = *((_DWORD *)this + 2224);
        v18 = v12;
        v17 = *((_DWORD *)this + 2225);
        v11 = __PAIR64__(
                ((__PAIR64__(v19, v20) - *((_QWORD *)this + 1114)) >> 32) - (v5 + *((_DWORD *)this + 2221)),
                v13);
      }
      else
      {
        v12 = v18;
        v11 = __PAIR64__(v19, v20) - *((_QWORD *)this + 1114);
      }
      v15 = (__PAIR64__(v17, v12) - *((_QWORD *)this + 1115)) >> 32;
      v14 = v12 - *((_DWORD *)this + 2230);
      *((_DWORD *)this + 2228) = v20;
      *((_DWORD *)this + 2229) = v19;
      *((_DWORD *)this + 2230) = v18;
      *((_DWORD *)this + 2231) = v17;
      CProgressTimer::_AddData(this, v11, __PAIR64__(v15, v14));
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    *((_DWORD *)this + 2220) = 0;
    *((_DWORD *)this + 2221) = 0;
    *((_DWORD *)this + 2238) = v3.LowPart;
    *((_DWORD *)this + 2239) = PerformanceCount.HighPart;
  }
  else
  {
    v8 = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_ProgressUpdateSkipped,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v23);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return v8;
}
