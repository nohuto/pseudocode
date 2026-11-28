/*
 * XREFs of ?_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z @ 0x69BC18EC
 * Callers:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF7E0 (-GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alldiv @ 0x699A7F80 (__alldiv.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?_AddMeanData@CProgressTimer@@AAEX_K@Z @ 0x69BC0E24 (-_AddMeanData@CProgressTimer@@AAEX_K@Z.c)
 *     _McTemplateU0xxx_EtwEventWriteTransfer@32 @ 0x69BC4DC9 (_McTemplateU0xxx_EtwEventWriteTransfer@32.c)
 */

int __thiscall CProgressTimer::_ComputeResults(CProgressTimer *this, struct CProgressTimer::PROGRESS_RESULTS *a2)
{
  struct CProgressTimer::PROGRESS_RESULTS *v2; // edx
  int v4; // esi
  int v5; // eax
  bool v6; // cf
  __int64 v7; // rdi
  int v8; // eax
  bool v9; // zf
  int v10; // esi
  __int64 v11; // kr00_8
  int v12; // eax
  __int64 v13; // kr08_8
  int v15; // [esp+Ch] [ebp-1Ch]
  int v16; // [esp+10h] [ebp-18h]
  int v17; // [esp+14h] [ebp-14h]
  LARGE_INTEGER Frequency; // [esp+1Ch] [ebp-Ch] BYREF

  v2 = a2;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  *((_DWORD *)a2 + 4) = 0;
  *((_DWORD *)a2 + 5) = 0;
  v4 = *((_DWORD *)this + 2009);
  v16 = v4;
  v15 = *((_DWORD *)this + 2008);
  if ( v15 )
  {
    do
    {
      v17 = v4 - 1;
      if ( v4 - 1 < 0 )
        v17 = 499;
      v5 = *((_DWORD *)this + 4 * v4 + 8);
      v6 = __CFADD__(v5, *(_DWORD *)v2);
      *(_DWORD *)v2 += v5;
      *((_DWORD *)v2 + 1) += *((_DWORD *)this + 4 * v4 + 9) + v6;
      v7 = *(_QWORD *)v2;
      v8 = *((_DWORD *)this + 4 * v16 + 10);
      v6 = __CFADD__(v8, *((_DWORD *)v2 + 2));
      *((_DWORD *)v2 + 2) += v8;
      *((_DWORD *)v2 + 3) += *((_DWORD *)this + 4 * v16 + 11) + v6;
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      if ( ((Frequency.QuadPart + 999) / 1000 + v7 - 1) / (unsigned __int64)((Frequency.QuadPart + 999) / 1000) > 0x9C40 )
        break;
      v9 = v15-- == 1;
      v4 = v17;
      v2 = a2;
      v16 = v17;
    }
    while ( !v9 );
    v2 = a2;
  }
  if ( *((_QWORD *)v2 + 1) )
  {
    CProgressTimer::_AddMeanData(this, *(_QWORD *)v2 / *((_QWORD *)v2 + 1));
    v12 = *((_DWORD *)this + 2214);
    *((_DWORD *)this + 2008) = 0;
    *((_DWORD *)this + 2009) = 499;
    *((_DWORD *)a2 + 4) = v12;
    *((_DWORD *)a2 + 5) = *((_DWORD *)this + 2215);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = *((_QWORD *)this + 1113) - *((_QWORD *)this + 1112);
      McTemplateU0xxx_EtwEventWriteTransfer(
        *(_QWORD *)a2 / *((_QWORD *)a2 + 1),
        (*(_QWORD *)a2 / *((_QWORD *)a2 + 1)) >> 32,
        *((_DWORD *)this + 2214),
        *((_DWORD *)this + 2215),
        v13 * *((_BYTE *)this + 8856),
        (unsigned __int64)(v13 * *((_QWORD *)this + 1107)) >> 32);
    }
    return 1;
  }
  if ( *((_DWORD *)this + 2210) )
  {
    *((_DWORD *)v2 + 4) = *((_DWORD *)this + 2214);
    *((_DWORD *)v2 + 5) = *((_DWORD *)this + 2215);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v11 = *((_QWORD *)this + 1113) - *((_QWORD *)this + 1112);
      McTemplateU0xxx_EtwEventWriteTransfer(
        0,
        0,
        *((_DWORD *)this + 2214),
        *((_DWORD *)this + 2215),
        v11 * *((_BYTE *)this + 8856),
        (unsigned __int64)(v11 * *((_QWORD *)this + 1107)) >> 32);
    }
    return 1;
  }
  v10 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0xxx_EtwEventWriteTransfer(0, 0, 0, 0, 0, 0);
  return v10;
}
