/*
 * XREFs of _CoCreateCOMTaskServerObject@24 @ 0x104083EC
 * Callers:
 *     _CoCreateInstanceAsSystem@12 @ 0x10408598 (_CoCreateInstanceAsSystem@12.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x10153B21 (-Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?RunTaskSchedulerTask@@YGJPBG@Z @ 0x10407D73 (-RunTaskSchedulerTask@@YGJPBG@Z.c)
 *     ?WaitForEventIfPresent@@YGJPBGK@Z @ 0x10408134 (-WaitForEventIfPresent@@YGJPBGK@Z.c)
 */

int __stdcall CoCreateCOMTaskServerObject(int a1, int a2, int a3, LPVOID *ppv)
{
  struct wil::details::IFailureCallback *v4; // eax
  void *v5; // eax
  int LastErrorFailHr; // edi
  void *Instance; // eax
  void *v8; // esi
  HANDLE Event; // edi
  void *v10; // eax
  DWORD v11; // eax
  void *v12; // eax
  void *v14; // [esp+0h] [ebp-58h]
  const char *v15; // [esp+4h] [ebp-54h]
  const char *v16; // [esp+8h] [ebp-50h]
  _DWORD v17[3]; // [esp+14h] [ebp-44h] BYREF
  char v18; // [esp+20h] [ebp-38h]
  _BYTE v19[12]; // [esp+24h] [ebp-34h] BYREF
  int v20; // [esp+30h] [ebp-28h]
  void (__stdcall *v21)(HANDLE, void *); // [esp+38h] [ebp-20h] BYREF
  void *v22; // [esp+3Ch] [ebp-1Ch] BYREF
  void (__stdcall *v23)(HANDLE, void *); // [esp+40h] [ebp-18h] BYREF
  void *v24; // [esp+44h] [ebp-14h] BYREF
  void *v25; // [esp+48h] [ebp-10h]
  int v26; // [esp+54h] [ebp-4h]
  void *retaddr; // [esp+5Ch] [ebp+4h]

  *ppv = 0;
  v4 = CoCreateInstanceAsSystemTelemetry::Instance();
  v17[1] = "CoCreateCOMTaskServerObject";
  v18 = 0;
  v17[0] = 0;
  v17[2] = 0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    v4,
    (struct wil::CallContextInfo *)v17,
    1);
  v5 = WaitForEventIfPresent();
  LastErrorFailHr = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      96,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      v5,
      (unsigned int)v14,
      v15,
      (int)v16);
    goto LABEL_22;
  }
  Instance = (void *)CoCreateInstance(
                       &CLSID_CreateObjectAsSystem,
                       0,
                       4u,
                       &_GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                       ppv);
  LastErrorFailHr = (int)Instance;
  if ( (int)Instance >= 0 )
    goto LABEL_21;
  if ( Instance != (void *)-2147221164 )
  {
    wil::details::in1diag3::Return_Hr(
      100,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      Instance,
      (unsigned int)v14,
      v15,
      (int)v16);
    goto LABEL_22;
  }
  v8 = 0;
  v25 = 0;
  Event = CreateEventExW(0, L"Global\\ShellCreateObjectTaskReadyEvent", 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v8 = Event;
    LastErrorFailHr = 0;
    v25 = v8;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      107,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      (void *)LastErrorFailHr,
      (unsigned int)v14,
      v15,
      (int)v16);
    goto LABEL_26;
  }
  v10 = RunTaskSchedulerTask();
  LastErrorFailHr = (int)v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      110,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      v10,
      (unsigned int)v14,
      v15,
      (int)v16);
    goto LABEL_26;
  }
  v11 = WaitForSingleObjectEx(v8, 0x7530u, 0);
  if ( v11 != 258 )
  {
    if ( v11 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v14,
        (unsigned int)v15,
        v16);
    v12 = (void *)CoCreateInstance(&CLSID_CreateObjectAsSystem, 0, 4u, &_GUID_75121952_e0d0_43e5_9380_1d80483acf72, ppv);
    LastErrorFailHr = (int)v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        113,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
        v12,
        (unsigned int)v14,
        v15,
        (int)v16);
      goto LABEL_26;
    }
    if ( v8 )
    {
      v24 = v8;
      v23 = wil::details::CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
    }
LABEL_21:
    LastErrorFailHr = 0;
    goto LABEL_22;
  }
  LastErrorFailHr = -2147023436;
  wil::details::in1diag3::Return_Hr(
    111,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
    (void *)0x800705B4,
    (unsigned int)v14,
    v15,
    (int)v16);
LABEL_26:
  if ( v25 )
  {
    v22 = v25;
    v21 = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v22);
  }
LABEL_22:
  v26 = 0;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  v26 = -1;
  return LastErrorFailHr;
}
