/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B2C671
 * Callers:
 *     ?Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z @ 0x69B21A07 (-Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z @ 0x69B2AE71 (-_ShouldUpdateTimeRemainingEstimate@COperationStatusTileProgressTimer@@AAE_N_K000@Z.c)
 *     ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7 (-GetTimeRemainingText@@YGJ_KPAGI@Z.c)
 */

int __usercall COperationStatusTileProgressTimer::_UpdateTimeRemaining@<eax>(
        COperationStatusTileProgressTimer *this@<ecx>,
        unsigned __int16 *a2@<ebx>)
{
  int TimeRemainingText; // edi
  const unsigned __int16 *v4; // ebx
  signed int LastError; // eax
  bool v6; // sf
  unsigned __int64 v8; // [esp-Ch] [ebp-220h]
  unsigned int v9; // [esp+0h] [ebp-214h]
  _WORD v10[260]; // [esp+8h] [ebp-20Ch] BYREF

  TimeRemainingText = -2147467259;
  if ( !*((_BYTE *)this + 152)
    && ((unsigned __int8)COperationStatusTileProgressTimer::_ShouldUpdateTimeRemainingEstimate(
                           this,
                           *((_QWORD *)this + 3),
                           *((_QWORD *)this + 6),
                           *((_QWORD *)this + 2),
                           *((_QWORD *)this + 13))
     || *((_QWORD *)this + 13) <= 0x1388uLL) )
  {
    if ( *((_QWORD *)this + 13) > 0x5265C00uLL )
    {
      v4 = (const unsigned __int16 *)((char *)this + 160);
      if ( LoadStringW(g_hinst, 0x80AEu, (LPWSTR)this + 80, 260) )
      {
        TimeRemainingText = 0;
        goto LABEL_13;
      }
      LastError = GetLastError();
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v6 = LastError < 0;
      }
      if ( !v6 )
        goto LABEL_15;
    }
    else
    {
      v8 = *((_QWORD *)this + 13);
      v10[0] = 0;
      TimeRemainingText = GetTimeRemainingText(v8, a2, v9);
      if ( TimeRemainingText < 0 )
        goto LABEL_15;
      v4 = (const unsigned __int16 *)((char *)this + 160);
      LastError = _FormatMessageFromId(0x8083u, (LPWSTR)this + 80, 0x104u, v10);
    }
    TimeRemainingText = LastError;
    if ( LastError >= 0 )
    {
LABEL_13:
      if ( !*((_BYTE *)this + 158) )
        TimeRemainingText = DirectUI::Element::SetContentString(*(DirectUI::Element **)this, v4);
    }
LABEL_15:
    *((_DWORD *)this + 4) = *((_DWORD *)this + 26);
    *((_DWORD *)this + 5) = *((_DWORD *)this + 27);
    *((_DWORD *)this + 6) = *((_DWORD *)this + 12);
    *((_DWORD *)this + 7) = *((_DWORD *)this + 13);
  }
  return TimeRemainingText;
}
