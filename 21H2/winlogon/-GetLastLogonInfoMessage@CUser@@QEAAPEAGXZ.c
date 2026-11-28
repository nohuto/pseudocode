/*
 * XREFs of ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14008895C
 * Callers:
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007B2EC (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400147F0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001DA80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 */

unsigned __int16 *__fastcall CUser::GetLastLogonInfoMessage(CUser *this)
{
  unsigned __int16 *v2; // r14
  const FILETIME *v3; // rbx
  int v4; // edi
  int v5; // eax
  CMachine *v6; // rcx
  DWORD LastError; // eax
  unsigned __int16 v8; // dx
  unsigned int TimeFormatW; // eax
  int cchTime; // ebx
  DWORD v11; // eax
  unsigned __int16 v12; // dx
  _WORD *lpTimeStr; // rax
  _WORD *v14; // rsi
  DWORD v15; // eax
  unsigned __int16 v16; // dx
  unsigned int DateFormatW; // eax
  int v18; // ebx
  _WORD *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rsi
  _WORD *v24; // rax
  const FILETIME *v25; // rcx
  unsigned int v26; // eax
  int v27; // esi
  void *v28; // r12
  unsigned int v29; // eax
  int v30; // esi
  _WORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rsi
  void *v35; // r12
  unsigned __int16 *String; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  int v44; // edi
  int v45; // edi
  int v46; // edi
  int v47; // edi
  unsigned __int16 *v48; // rdi
  _WORD *v49; // r12
  void *v51; // [rsp+30h] [rbp-C8h]
  _WORD *v52; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int16 *v53; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 *v54; // [rsp+50h] [rbp-A8h]
  int v55; // [rsp+58h] [rbp-A0h]
  _WORD *v56; // [rsp+60h] [rbp-98h] BYREF
  LPVOID v57; // [rsp+68h] [rbp-90h] BYREF
  LPVOID v58; // [rsp+70h] [rbp-88h] BYREF
  LPVOID v59; // [rsp+78h] [rbp-80h] BYREF
  _WORD *v60; // [rsp+80h] [rbp-78h] BYREF
  __int64 v61; // [rsp+88h] [rbp-70h]
  unsigned __int16 *v62; // [rsp+90h] [rbp-68h]
  _SYSTEMTIME LocalTime; // [rsp+98h] [rbp-60h] BYREF
  _SYSTEMTIME Time; // [rsp+A8h] [rbp-50h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-40h] BYREF

  v53 = 0LL;
  v2 = 0LL;
  v54 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v56 = 0LL;
  v60 = 0LL;
  v52 = 0LL;
  v57 = 0LL;
  v61 = *((_QWORD *)this + 14);
  if ( !v61 )
    v61 = *((_QWORD *)this + 11);
  LocalTime = 0LL;
  Time = 0LL;
  v3 = (const FILETIME *)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
  {
    v5 = *((_DWORD *)this + 124);
    if ( *v3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x99u, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
        }
        v4 = 2035;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
        }
        v4 = 2032;
      }
    }
    else if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Bu, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
      }
      v4 = 2034;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Au, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
      }
      v4 = 2033;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x97u, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
    }
    v4 = 2036;
  }
  if ( *v3 == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v3 )
  {
    v20 = -1LL;
  }
  else
  {
    if ( !FileTimeToSystemTime(v3, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 156;
      goto LABEL_39;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &LocalTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_153;
      }
      LastError = GetLastError();
      v8 = 157;
LABEL_39:
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v8,
        (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
        LastError);
      v6 = WPP_GLOBAL_Control;
LABEL_153:
      v48 = v53;
      goto LABEL_154;
    }
    TimeFormatW = GetTimeFormatW(0x400u, 0, &LocalTime, 0LL, 0LL, 0);
    cchTime = TimeFormatW;
    if ( !TimeFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 158;
LABEL_50:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v11);
      v6 = WPP_GLOBAL_Control;
LABEL_152:
      v2 = v54;
      goto LABEL_153;
    }
    lpTimeStr = WLAlloc(2LL * TimeFormatW);
    v14 = lpTimeStr;
    v58 = lpTimeStr;
    if ( !lpTimeStr )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x400u, 0, &LocalTime, 0LL, lpTimeStr, cchTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 159;
LABEL_57:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v15);
      v6 = WPP_GLOBAL_Control;
LABEL_58:
      v2 = v54;
      goto LABEL_153;
    }
    DateFormatW = GetDateFormatW(0x400u, 2u, &LocalTime, 0LL, 0LL, 0);
    v18 = DateFormatW;
    if ( !DateFormatW )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 160;
      goto LABEL_57;
    }
    v19 = WLAlloc(2LL * DateFormatW);
    v56 = v19;
    if ( !v19 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x400u, 2u, &LocalTime, 0LL, v19, v18) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 161;
      goto LABEL_57;
    }
    v20 = -1LL;
    v21 = -1LL;
    do
      ++v21;
    while ( v56[v21] );
    v22 = -1LL;
    do
      ++v22;
    while ( v14[v22] );
    v23 = (unsigned int)(v21 + v22 + 2);
    v24 = WLAlloc(2 * v23);
    v52 = v24;
    if ( !v24 )
      goto LABEL_151;
    StringCchPrintfW(v24, (unsigned int)v23, L"%s %s", v56, v58);
  }
  v25 = (const FILETIME *)((char *)this + 488);
  if ( *((_QWORD *)this + 61) == 0x7FFFFFFFFFFFFFFFLL || !*(_QWORD *)v25 )
  {
    v35 = v57;
  }
  else
  {
    if ( !FileTimeToSystemTime(v25, &SystemTime) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 162;
      goto LABEL_50;
    }
    if ( !SystemTimeToTzSpecificLocalTime(0LL, &SystemTime, &Time) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 163;
      goto LABEL_50;
    }
    v26 = GetTimeFormatW(0x400u, 0, &Time, 0LL, 0LL, 0);
    v27 = v26;
    if ( !v26 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 164;
      goto LABEL_57;
    }
    v28 = WLAlloc(2LL * v26);
    v59 = v28;
    if ( !v28 )
      goto LABEL_151;
    if ( !GetTimeFormatW(0x400u, 0, &Time, 0LL, (LPWSTR)v28, v27) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 165;
      goto LABEL_50;
    }
    v29 = GetDateFormatW(0x400u, 2u, &Time, 0LL, 0LL, 0);
    v30 = v29;
    if ( !v29 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_58;
      }
      v15 = GetLastError();
      v16 = 166;
      goto LABEL_57;
    }
    v31 = WLAlloc(2LL * v29);
    v60 = v31;
    if ( !v31 )
      goto LABEL_151;
    if ( !GetDateFormatW(0x400u, 2u, &Time, 0LL, v31, v30) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_152;
      }
      v11 = GetLastError();
      v12 = 167;
      goto LABEL_50;
    }
    v32 = -1LL;
    do
      ++v32;
    while ( v60[v32] );
    v33 = -1LL;
    do
      ++v33;
    while ( *((_WORD *)v28 + v33) );
    v34 = (unsigned int)(v32 + v33 + 2);
    v35 = WLAlloc(2 * v34);
    v57 = v35;
    if ( !v35 )
      goto LABEL_151;
    StringCchPrintfW((unsigned __int16 *)v35, (unsigned int)v34, L"%s %s", v60, v59);
  }
  String = AllocAndLoadString(v4, (HANDLE *)this);
  v53 = String;
  if ( !String )
  {
LABEL_151:
    v2 = v54;
    goto LABEL_144;
  }
  v37 = -1LL;
  do
    ++v37;
  while ( String[v37] );
  v55 = v37;
  v38 = -1LL;
  do
    ++v38;
  while ( *(_WORD *)(v61 + 2 * v38) );
  v39 = v38 + v37;
  v55 = v39;
  v40 = -1LL;
  do
    ++v40;
  while ( *(_WORD *)(*((_QWORD *)this + 63) + 2 * v40) );
  v41 = (unsigned int)(v40 + v39 + 1);
  v55 = v41;
  if ( v4 == 2033 )
  {
    do
      ++v20;
    while ( v52[v20] );
    v41 = (unsigned int)(v20 + v41);
  }
  else
  {
    if ( v4 == 2034 )
    {
      v42 = -1LL;
      do
        ++v42;
      while ( v52[v42] );
      LODWORD(v41) = v42 + v41;
      v55 = v41;
      do
        ++v20;
      while ( *((_WORD *)v35 + v20) );
    }
    else
    {
      if ( v4 != 2035 )
        goto LABEL_138;
      do
        ++v20;
      while ( *((_WORD *)v35 + v20) );
    }
    v55 = v20 + v41;
    v41 = (unsigned int)(v20 + v41 + 20);
  }
  v55 = v41;
LABEL_138:
  v43 = (unsigned int)v41;
  v2 = (unsigned __int16 *)WLAlloc(2 * v41);
  v62 = v2;
  if ( !v2 )
  {
LABEL_144:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_153;
  }
  v44 = v4 - 2032;
  if ( !v44 )
    goto LABEL_150;
  v45 = v44 - 1;
  if ( !v45 )
  {
    v49 = v52;
    v48 = v53;
    StringCchPrintfW(v2, v43, v53, v61, *((_QWORD *)this + 63), v52);
    goto LABEL_149;
  }
  v46 = v45 - 1;
  if ( !v46 )
  {
    v51 = v35;
    v49 = v52;
    v48 = v53;
    StringCchPrintfW(v2, v43, v53, v61, *((_QWORD *)this + 63), v52, v51, *((_DWORD *)this + 124));
LABEL_149:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_155;
  }
  v47 = v46 - 1;
  if ( v47 )
  {
    if ( v47 != 1 )
      goto LABEL_144;
LABEL_150:
    v48 = v53;
    StringCchPrintfW(v2, v43, v53, v61, *((_QWORD *)this + 63));
    goto LABEL_146;
  }
  v48 = v53;
  StringCchPrintfW(v2, v43, v53, v61, *((_QWORD *)this + 63), v35, *((_DWORD *)this + 124));
LABEL_146:
  v6 = WPP_GLOBAL_Control;
LABEL_154:
  v49 = v52;
LABEL_155:
  if ( v58 )
  {
    UHHeapFree(&v58);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v59 )
  {
    UHHeapFree(&v59);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v56 )
  {
    UHHeapFree((LPVOID *)&v56);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v60 )
  {
    UHHeapFree((LPVOID *)&v60);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v49 )
  {
    UHHeapFree((LPVOID *)&v52);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v57 )
  {
    UHHeapFree(&v57);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v48 )
  {
    UHHeapFree((LPVOID *)&v53);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_S(*((_QWORD *)v6 + 2), 0xA8u, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, (const char *)v2);
  return v2;
}
