/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x140036450
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140036318 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x140036820 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005EB60 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x14007E520 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 */

int __fastcall CUser::TracePwdExpiryNotfn(__int64 a1, unsigned int a2, int a3, const WCHAR *a4)
{
  int v5; // r15d
  __int64 v9; // rcx
  CSession **v10; // rax
  void *v11; // rcx
  __int64 v12; // rbx
  CUser *v13; // rcx
  __int64 v14; // rax
  const int *v15; // rdx
  DWORD LastError; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  HKEY phkResult; // [rsp+50h] [rbp-89h] BYREF
  __int64 v22; // [rsp+58h] [rbp-81h] BYREF
  HANDLE TokenHandle[3]; // [rsp+60h] [rbp-79h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-61h] BYREF
  _BYTE v25[32]; // [rsp+88h] [rbp-51h] BYREF
  __int64 *v26; // [rsp+A8h] [rbp-31h]
  __int64 v27; // [rsp+B0h] [rbp-29h]
  unsigned __int16 Data[28]; // [rsp+B8h] [rbp-21h] BYREF

  TokenHandle[0] = 0LL;
  v5 = 0;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    25LL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  if ( a2 - 1 <= 1 )
  {
    if ( (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      LODWORD(v22) = a3;
      TokenHandle[1] = (HANDLE)a4;
      TokenHandle[2] = (HANDLE)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        &unk_1400A9A2A);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3
      && (unsigned int)dword_1400C2758 > 5
      && (qword_1400C2768 & 0x400000000000LL) != 0
      && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
    {
      v15 = &dword_1400A99BA;
      goto LABEL_32;
    }
  }
  else if ( (unsigned int)dword_1400C2758 > 5
         && (qword_1400C2768 & 0x400000000000LL) != 0
         && (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
  {
    v15 = (const int *)&unk_1400A99F1;
LABEL_32:
    v27 = 8LL;
    v26 = &v22;
    v22 = 0x1000000LL;
    tlgWriteTransfer_EtwEventWriteTransfer((int)&dword_1400C2758, (int)v15, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v25);
  }
  LODWORD(v10) = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, TokenHandle);
  if ( (_DWORD)v10 != -1073741700 )
  {
    if ( !TokenHandle[0] )
      return (int)v10;
LABEL_10:
    LODWORD(v10) = RegCreateKeyW(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
                     &phkResult);
    if ( (_DWORD)v10 )
    {
LABEL_14:
      v13 = (CUser *)phkResult;
      if ( phkResult )
        LODWORD(v10) = RegCloseKey(phkResult);
      if ( v5 )
        LODWORD(v10) = CUser::StopImpersonating(v13);
      if ( TokenHandle[0] )
        LODWORD(v10) = NtClose(TokenHandle[0]);
      return (int)v10;
    }
    v12 = -1LL;
    if ( a2 )
    {
      if ( a2 != 2 )
        goto LABEL_13;
    }
    else
    {
      v17 = -1LL;
      do
        ++v17;
      while ( Data[v17] );
      RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v17 + 2);
      a4 = &pPassword;
      Data[0] = 0;
    }
    v18 = -1LL;
    do
      ++v18;
    while ( Data[v18] );
    RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v18 + 2);
    v19 = -1LL;
    do
      ++v19;
    while ( a4[v19] );
    LODWORD(v10) = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, (const BYTE *)a4, 2 * v19 + 2);
LABEL_13:
    if ( a2 <= 1 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( Data[v14] );
      RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v14 + 2);
      do
        ++v12;
      while ( a4[v12] );
      LODWORD(v10) = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, (const BYTE *)a4, 2 * v12 + 2);
    }
    goto LABEL_14;
  }
  v11 = *(void **)(a1 + 136);
  if ( v11 )
  {
    if ( ImpersonateLoggedOnUser(v11) )
      goto LABEL_9;
    LastError = GetLastError();
    v10 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v10) = WPP_SF_D(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       24LL,
                       &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
                       LastError);
    }
    if ( !LastError )
    {
LABEL_9:
      v5 = 1;
      goto LABEL_10;
    }
  }
  return (int)v10;
}
