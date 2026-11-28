/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$00@@3ABU?$_tlgWrapperByVal@$03@@@Z @ 0x1028377E
 * Callers:
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10286256 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV-$NativeString@V-$CoTaskMem.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6,
        const WCHAR **a7,
        const WCHAR *a8)
{
  const WCHAR *v9; // edx
  const WCHAR *v10; // edx
  _BYTE v13[32]; // [esp+10h] [ebp-64h] BYREF
  const WCHAR *v14[8]; // [esp+30h] [ebp-44h] BYREF
  const WCHAR *v15[8]; // [esp+50h] [ebp-24h] BYREF

  v15[5] = 0;
  v15[7] = 0;
  v9 = *a7;
  v15[4] = a8;
  v15[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v15, v9);
  v10 = *a5;
  v14[5] = 0;
  v14[7] = 0;
  v14[4] = a6;
  v14[6] = (const WCHAR *)1;
  _tlgCreate1Sz<unsigned short>(v14, v10);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v13);
}
