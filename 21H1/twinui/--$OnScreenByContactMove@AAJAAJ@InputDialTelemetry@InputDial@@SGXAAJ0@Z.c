/*
 * XREFs of ??$OnScreenByContactMove@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z @ 0x1028C72C
 * Callers:
 *     ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z @ 0x1028FC40 (-OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 */

char __fastcall InputDial::InputDialTelemetry::OnScreenByContactMove<long &,long &>(int *a1, int *a2)
{
  struct InputDial::InputDialTelemetry *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = InputDial::InputDialTelemetry::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v9 = *a2;
      v8 = *a1;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v6,
                     (unsigned __int8 *)&word_10058D8A,
                     0,
                     v6,
                     (int)&v8,
                     (int)&v9);
    }
  }
  return (char)v4;
}
