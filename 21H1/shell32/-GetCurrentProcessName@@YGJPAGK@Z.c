/*
 * XREFs of ?GetCurrentProcessName@@YGJPAGK@Z @ 0x69A2674E
 * Callers:
 *     _SHOpenWithDialog@8 @ 0x69A278A0 (_SHOpenWithDialog@8.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70 (-ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

unsigned int __thiscall GetCurrentProcessName(WCHAR *this)
{
  DWORD CurrentProcessId; // eax
  unsigned int LastErrorFailHr; // edi
  HANDLE v4; // eax
  void *v5; // esi
  signed int LastError; // eax
  bool v7; // sf
  wil::details *v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  HANDLE v12; // [esp+14h] [ebp-14h]

  *this = 0;
  CurrentProcessId = GetCurrentProcessId();
  LastErrorFailHr = 0;
  v4 = OpenProcess(0x410u, 0, CurrentProcessId);
  v5 = v4;
  v12 = v4;
  if ( v4 )
  {
    if ( !K32GetProcessImageFileNameW(v4, this, 0x104u) )
    {
      LastError = GetLastError();
      LastErrorFailHr = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        LastErrorFailHr = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        LastErrorFailHr = -2147467259;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h",
        (void *)LastErrorFailHr,
        (unsigned int)v9,
        v10,
        v11);
      v5 = v12;
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
  }
  if ( !(unsigned __int8)CAutoHandle_Policy<void *>::IsEmpty(v5) )
    CloseHandle(v5);
  return LastErrorFailHr;
}
