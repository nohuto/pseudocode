/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3ABU?$_tlgWrapperByVal@$03@@43@Z @ 0x101E1D26
 * Callers:
 *     ??$ActivationShellExecuteError@PBGPBGHAAKPBG@Activation@DesktopAppXProvider@@SGX$$QAPBG0$$QAHAAK0@Z @ 0x1012FD41 (--$ActivationShellExecuteError@PBGPBGHAAKPBG@Activation@DesktopAppXProvider@@SGX$$QAPBG0$$QAHAAK.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR **a6,
        const WCHAR *a7,
        const WCHAR *a8,
        const WCHAR **a9)
{
  const WCHAR *v10; // edx
  _BYTE v13[32]; // [esp+10h] [ebp-74h] BYREF
  const WCHAR *v14; // [esp+30h] [ebp-54h] BYREF
  const WCHAR *v15[12]; // [esp+40h] [ebp-44h] BYREF
  const WCHAR *v16; // [esp+70h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v16, *a9);
  v15[8] = a8;
  v15[9] = 0;
  v15[10] = (const WCHAR *)4;
  v15[11] = 0;
  v15[5] = 0;
  v15[6] = (const WCHAR *)4;
  v15[7] = 0;
  v10 = *a6;
  v15[4] = a7;
  _tlgCreate1Sz<unsigned short>(v15, v10);
  _tlgCreate1Sz<unsigned short>(&v14, *a5);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
}
