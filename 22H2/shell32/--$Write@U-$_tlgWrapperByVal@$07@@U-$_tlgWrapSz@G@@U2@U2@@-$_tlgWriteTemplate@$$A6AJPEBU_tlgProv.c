/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x1802D69F4
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18009155C (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ExtractAggregateFieldTypes @ 0x18054588C (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x180545AF0 (InsertEventEntryInLookUpTable.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR **a7)
{
  __int64 v7; // rcx
  const WCHAR *v9; // r8
  __int64 v10; // rax
  int v11; // edx
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // r8d
  const WCHAR *v15; // rdx
  int v16; // eax
  ULONG result; // eax
  char v18; // al
  int v19; // r8d
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-41h]
  void *UserData; // [rsp+50h] [rbp-31h] BYREF
  int v23; // [rsp+58h] [rbp-29h]
  int v24; // [rsp+5Ch] [rbp-25h]
  unsigned __int8 *v25; // [rsp+60h] [rbp-21h]
  int v26; // [rsp+68h] [rbp-19h]
  int v27; // [rsp+6Ch] [rbp-15h]
  __int64 v28; // [rsp+70h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-9h]
  const WCHAR *v30; // [rsp+80h] [rbp-1h]
  int v31; // [rsp+88h] [rbp+7h]
  int v32; // [rsp+8Ch] [rbp+Bh]
  const WCHAR *v33; // [rsp+90h] [rbp+Fh]
  int v34; // [rsp+98h] [rbp+17h]
  int v35; // [rsp+9Ch] [rbp+1Bh]
  const WCHAR *v36; // [rsp+A0h] [rbp+1Fh]
  int v37; // [rsp+A8h] [rbp+27h]
  int v38; // [rsp+ACh] [rbp+2Bh]

  v7 = -1LL;
  v9 = *a7;
  if ( *a7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &pszStart;
    v11 = 2;
  }
  v37 = v11;
  v36 = v9;
  v38 = 0;
  v12 = *a6;
  if ( *a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszStart;
    v14 = 2;
  }
  v33 = v12;
  v34 = v14;
  v35 = 0;
  v15 = *a5;
  if ( *a5 )
  {
    do
      ++v7;
    while ( v15[v7] );
    v16 = 2 * v7 + 2;
  }
  else
  {
    v15 = &pszStart;
    v16 = 2;
  }
  v31 = v16;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v30 = v15;
  v32 = 0;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = off_1806FE1F0;
  v28 = a4;
  v29 = 8LL;
  v23 = *(unsigned __int16 *)off_1806FE1F0;
  v26 = *(unsigned __int16 *)(a2 + 11);
  v25 = a2 + 11;
  v24 = 2;
  v27 = 1;
  v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  result = -1073741811;
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, __int64, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1806FE210 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v18 = ExtractAggregateFieldTypes(TlgAggregateInternalRegisteredProviderEtwCallback, &UserData);
    if ( v18 )
    {
      LOBYTE(v19) = 6;
      return InsertEventEntryInLookUpTable(
               (unsigned int)&dword_1806FE1E8,
               (unsigned int)&EventDescriptor,
               v19,
               (unsigned int)&UserData,
               v18);
    }
    else
    {
      return EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return result;
}
