/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x1034A3D1
 * Callers:
 *     ??$UserOverride@AA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QAEXAA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034A2B5 (--$UserOverride@AA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int a6,
        const WCHAR **a7)
{
  _BYTE v10[32]; // [esp+Ch] [ebp-54h] BYREF
  int v11; // [esp+2Ch] [ebp-34h]
  int v12; // [esp+30h] [ebp-30h]
  int v13; // [esp+34h] [ebp-2Ch]
  int v14; // [esp+38h] [ebp-28h]
  int v15; // [esp+3Ch] [ebp-24h]
  int v16; // [esp+40h] [ebp-20h]
  int v17; // [esp+44h] [ebp-1Ch]
  int v18; // [esp+48h] [ebp-18h]
  const WCHAR *v19; // [esp+4Ch] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v19, *a7);
  v15 = a6;
  v11 = a5;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  v12 = 0;
  v13 = 1;
  v14 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
}
