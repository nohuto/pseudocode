/*
 * XREFs of ??$QuietHoursFullScreenProcess@PBGHAA_NAAPBGAAKAAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX$$QAPBG$$QAHAA_NAAPBGAAK4@Z @ 0x100CB44B
 * Callers:
 *     ?WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PAUHWND__@@PBG_N2@Z @ 0x100CB2F1 (-WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTrace.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@344@Z @ 0x10345C55 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U1@U2@U2@@-$_tlgWrit.c)
 */

struct QuietHoursServiceTraceProvider *__thiscall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
        _DWORD *this,
        int *a2,
        int *a3,
        _BYTE *a4,
        int *a5,
        int *a6,
        _DWORD *a7)
{
  struct QuietHoursServiceTraceProvider *result; // eax
  int v9; // ecx
  _BYTE v10[5]; // [esp+Bh] [ebp-15h] BYREF
  int v11; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h] BYREF
  int v14; // [esp+1Ch] [ebp-4h] BYREF

  result = QuietHoursServiceTraceProvider::Instance();
  if ( **((_DWORD **)result + 1) > 5u )
  {
    result = (struct QuietHoursServiceTraceProvider *)_tlgKeywordOn(0, 0x2000);
    if ( (_BYTE)result )
    {
      *(_DWORD *)&v10[1] = *a7;
      v11 = *a6;
      v12 = *a5;
      v10[0] = *a4;
      v13 = *a3;
      v14 = *a2;
      return (struct QuietHoursServiceTraceProvider *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                                        v9,
                                                        (LPCGUID)(this[6] + 8),
                                                        v9,
                                                        (int)&v14,
                                                        (int)&v13,
                                                        (int)v10,
                                                        (int)&v12,
                                                        (int)&v11,
                                                        (int)&v10[1]);
    }
  }
  return result;
}
