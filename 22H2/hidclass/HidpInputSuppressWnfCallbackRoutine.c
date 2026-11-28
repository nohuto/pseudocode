/*
 * XREFs of HidpInputSuppressWnfCallbackRoutine @ 0x1C001F340
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000F5C4 (WPP_RECORDER_SF_qL.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C00128D8 (HidpFdoNotifySystemInputSuppression.c)
 */

__int64 __fastcall HidpInputSuppressWnfCallbackRoutine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+44h] [rbp-14h] BYREF
  _DWORD v13[4]; // [rsp+48h] [rbp-10h] BYREF

  v13[0] = 0;
  v11 = 0;
  v12 = 4;
  v6 = ExQueryWnfStateData(a1, v13, &v11, &v12);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v12 == 4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_qL(a6[84], v7, 9, 76, (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids, *a6, v11);
      }
      HidpFdoNotifySystemInputSuppression((__int64)a6, v11);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_q(a6[84], v7, 9, 75, (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids, *a6);
      }
      return (unsigned int)-1073741789;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *a6;
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qd(a6[84], v9, 9, 74, (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids, *a6, v6);
  }
  return v8;
}
