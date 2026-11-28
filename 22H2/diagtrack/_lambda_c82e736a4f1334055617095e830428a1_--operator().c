/*
 * XREFs of _lambda_c82e736a4f1334055617095e830428a1_::operator() @ 0x1801296F0
 * Callers:
 *     wil::details::lambda_call__lambda_c82e736a4f1334055617095e830428a1___::_lambda_call__lambda_c82e736a4f1334055617095e830428a1___ @ 0x180129630 (wil--details--lambda_call__lambda_c82e736a4f1334055617095e830428a1___--_lambda_call__lambda_c82e.c)
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180129650 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059AC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall lambda_c82e736a4f1334055617095e830428a1_::operator()(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && (qword_18038A278 & 0x40) != 0 )
  {
    v4 = qword_18038A280 & 0x40;
    if ( v4 == qword_18038A280 )
    {
      v6 = **a1;
      LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                      (__int64)&CallbackContext,
                      byte_18033C369,
                      a3,
                      a4,
                      (__int64)&v6);
    }
  }
  return v4;
}
