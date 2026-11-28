/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x102C9AE5
 * Callers:
 *     ??$ChainLinkEventStart@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SGX$$QAPBD$$QAPAUIChainLink@1234@AAW4ChainLinkEventType@1234@@Z @ 0x102C8B14 (--$ChainLinkEventStart@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@.c)
 *     ??$ChainLinkEventStop@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SGX$$QAPBD$$QAPAUIChainLink@1234@AAW4ChainLinkEventType@1234@@Z @ 0x102C8B64 (--$ChainLinkEventStop@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const char **a5,
        int a6,
        int a7)
{
  const char *v9; // edx
  unsigned int v10; // ecx
  _BYTE v12[32]; // [esp+Ch] [ebp-54h] BYREF
  const char *v13; // [esp+2Ch] [ebp-34h]
  int v14; // [esp+30h] [ebp-30h]
  unsigned int v15; // [esp+34h] [ebp-2Ch]
  int v16; // [esp+38h] [ebp-28h]
  int v17; // [esp+3Ch] [ebp-24h]
  int v18; // [esp+40h] [ebp-20h]
  int v19; // [esp+44h] [ebp-1Ch]
  int v20; // [esp+48h] [ebp-18h]
  int v21; // [esp+4Ch] [ebp-14h]
  int v22; // [esp+50h] [ebp-10h]
  int v23; // [esp+54h] [ebp-Ch]
  int v24; // [esp+58h] [ebp-8h]

  v21 = a7;
  v17 = a6;
  v22 = 0;
  v9 = *a5;
  v23 = 4;
  v24 = 0;
  v18 = 0;
  v19 = 4;
  v20 = 0;
  if ( v9 )
  {
    v10 = strlen(v9) + 1;
  }
  else
  {
    v9 = &byte_10036687;
    v10 = 1;
  }
  v13 = v9;
  v14 = 0;
  v15 = v10;
  v16 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
}
