/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapperByVal@$00@@55@Z @ 0x102DCD34
 * Callers:
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z @ 0x100D52C0 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QAEXI_N00@Z.c)
 *     ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z @ 0x102E9724 (-Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z @ 0x102E9B04 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int v11; // eax
  _BYTE v13[32]; // [esp+Ch] [ebp-94h] BYREF
  int v14; // [esp+2Ch] [ebp-74h]
  int v15; // [esp+30h] [ebp-70h]
  int v16; // [esp+34h] [ebp-6Ch]
  int v17; // [esp+38h] [ebp-68h]
  int v18; // [esp+3Ch] [ebp-64h]
  int v19; // [esp+40h] [ebp-60h]
  int v20; // [esp+44h] [ebp-5Ch]
  int v21; // [esp+48h] [ebp-58h]
  int v22; // [esp+4Ch] [ebp-54h]
  int v23; // [esp+50h] [ebp-50h]
  int v24; // [esp+54h] [ebp-4Ch]
  int v25; // [esp+58h] [ebp-48h]
  int v26; // [esp+5Ch] [ebp-44h]
  int v27; // [esp+60h] [ebp-40h]
  int v28; // [esp+64h] [ebp-3Ch]
  int v29; // [esp+68h] [ebp-38h]
  int v30; // [esp+6Ch] [ebp-34h]
  int v31; // [esp+70h] [ebp-30h]
  int v32; // [esp+74h] [ebp-2Ch]
  int v33; // [esp+78h] [ebp-28h]
  int v34; // [esp+7Ch] [ebp-24h]
  int v35; // [esp+80h] [ebp-20h]
  int v36; // [esp+84h] [ebp-1Ch]
  int v37; // [esp+88h] [ebp-18h]
  int v38; // [esp+8Ch] [ebp-14h]
  int v39; // [esp+90h] [ebp-10h]
  int v40; // [esp+94h] [ebp-Ch]
  int v41; // [esp+98h] [ebp-8h]

  v38 = a11;
  v34 = a10;
  v30 = a9;
  v26 = a8;
  v22 = a7;
  v18 = a6;
  v40 = 1;
  v36 = 1;
  v11 = *a5;
  v32 = 1;
  v14 = v11;
  v39 = 0;
  v41 = 0;
  v35 = 0;
  v37 = 0;
  v31 = 0;
  v33 = 0;
  v27 = 0;
  v28 = 4;
  v29 = 0;
  v23 = 0;
  v24 = 4;
  v25 = 0;
  v19 = 0;
  v20 = 4;
  v21 = 0;
  v15 = 0;
  v16 = 8;
  v17 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v13);
}
