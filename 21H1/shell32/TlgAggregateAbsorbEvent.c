/*
 * XREFs of TlgAggregateAbsorbEvent @ 0x69CC399E
 * Callers:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBX1IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YGJ011I2@ZPBX@@SGJPBU_tlgProvider_t@@PBX1ABU?$_tlgWrapperByRef@$07@@222ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69A369EF (--$Write@U-$_tlgWrapperByRef@$07@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJP.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBX1IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YGJ011I2@ZPBX@@SGJPBU_tlgProvider_t@@PBX1ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapSz@G@@33@Z @ 0x69ADD4E9 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvi.c)
 * Callees:
 *     ExtractAggregateFieldTypes @ 0x69CC35C3 (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x69CC3771 (InsertEventEntryInLookUpTable.c)
 */

ULONG __fastcall TlgAggregateAbsorbEvent(
        int a1,
        EVENT_DESCRIPTOR *a2,
        unsigned __int8 a3,
        _EVENT_DATA_DESCRIPTOR *UserData)
{
  ULONG result; // eax
  unsigned __int8 AggregateFieldTypes; // [esp+Ch] [ebp-4h]

  result = -1073741811;
  if ( *(void (__stdcall **)(const struct _GUID *, unsigned int, int, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _DWORD *))(a1 + 32) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(a1, (int)UserData);
    if ( AggregateFieldTypes )
      return InsertEventEntryInLookUpTable(a1, a2, a3, (int)UserData, AggregateFieldTypes);
    else
      return EventWriteTransfer(*(_QWORD *)(a1 + 24), a2, 0, 0, a3, UserData);
  }
  return result;
}
