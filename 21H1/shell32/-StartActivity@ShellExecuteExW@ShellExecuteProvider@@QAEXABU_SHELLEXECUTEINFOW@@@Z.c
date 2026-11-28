/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z @ 0x69954489
 * Callers:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U3@U2@U2@U2@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapSz@G@@5554445444@Z @ 0x699540D2 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@U3@U3@U3@U2@U2.c)
 *     ?zInternalStart@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6995491A (-zInternalStart@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x69A2773E (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 */

void __thiscall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  _DWORD *v3; // ebx
  ULONG fMask; // edx
  HANDLE hIcon; // eax
  DWORD dwHotKey; // eax
  int v7; // eax
  HKEY hkeyClass; // edi
  LPCWSTR lpClass; // eax
  void *lpIDList; // eax
  DWORD CurrentThreadId; // eax
  int v12; // edx
  const GUID *v13; // ecx
  const struct _GUID *v14; // [esp+0h] [ebp-4Ch]
  int *v15; // [esp+10h] [ebp-3Ch] BYREF
  DWORD v16; // [esp+14h] [ebp-38h] BYREF
  ULONG v17; // [esp+18h] [ebp-34h] BYREF
  HWND hwnd; // [esp+1Ch] [ebp-30h] BYREF
  LPCWSTR lpVerb; // [esp+20h] [ebp-2Ch] BYREF
  LPCWSTR lpFile; // [esp+24h] [ebp-28h] BYREF
  LPCWSTR lpParameters; // [esp+28h] [ebp-24h] BYREF
  LPCWSTR lpDirectory; // [esp+2Ch] [ebp-20h] BYREF
  int nShow; // [esp+30h] [ebp-1Ch] BYREF
  HINSTANCE hInstApp; // [esp+34h] [ebp-18h] BYREF
  void *v25; // [esp+38h] [ebp-14h] BYREF
  LPCWSTR v26; // [esp+3Ch] [ebp-10h] BYREF
  HKEY v27; // [esp+40h] [ebp-Ch] BYREF
  DWORD v28; // [esp+44h] [ebp-8h] BYREF
  HANDLE v29; // [esp+48h] [ebp-4h] BYREF

  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = (_DWORD *)*((_DWORD *)ShellExecuteProvider::Instance() + 1);
  if ( *v3 > 4u )
  {
    fMask = a2->fMask;
    if ( (fMask & 0x200000) != 0 )
      hIcon = a2->hIcon;
    else
      hIcon = 0;
    v29 = hIcon;
    if ( (fMask & 0x20) != 0 )
      dwHotKey = a2->dwHotKey;
    else
      dwHotKey = 0;
    v28 = dwHotKey;
    v7 = fMask & 3;
    if ( v7 == 3 )
      hkeyClass = a2->hkeyClass;
    else
      hkeyClass = 0;
    v27 = hkeyClass;
    if ( (fMask & 1) == 0 || v7 == 3 )
      lpClass = 0;
    else
      lpClass = a2->lpClass;
    v26 = lpClass;
    if ( (fMask & 0xC) != 0 )
      lpIDList = a2->lpIDList;
    else
      lpIDList = 0;
    v25 = lpIDList;
    hInstApp = a2->hInstApp;
    nShow = a2->nShow;
    lpDirectory = a2->lpDirectory;
    lpParameters = a2->lpParameters;
    lpFile = a2->lpFile;
    lpVerb = a2->lpVerb;
    hwnd = a2->hwnd;
    v17 = fMask;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_DWORD *)this + 6);
    v16 = CurrentThreadId;
    v15 = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
    if ( !*(_BYTE *)(v12 + 4) || _tlgGuidIsZero(v14) )
      v13 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)&byte_698688AB,
      (const GUID *)(v12 + 8),
      v13,
      (int *)&v15,
      (int)&v16,
      (int)&v17,
      (int)&hwnd,
      &lpVerb,
      &lpFile,
      &lpParameters,
      (int *)&lpDirectory,
      (int)&nShow,
      (int)&hInstApp,
      (int)&v25,
      (int *)&v26,
      (int)&v27,
      (int)&v28,
      (int)&v29);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 4));
}
