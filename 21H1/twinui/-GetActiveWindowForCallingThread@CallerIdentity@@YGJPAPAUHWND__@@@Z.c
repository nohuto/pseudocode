/*
 * XREFs of ?GetActiveWindowForCallingThread@CallerIdentity@@YGJPAPAUHWND__@@@Z @ 0x103E4369
 * Callers:
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z @ 0x103B3F69 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CGJ_NPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x103E44C4 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CallerIdentity::GetActiveWindowForCallingThread(_DWORD *ecx0)
{
  void *CoreApplicationForCallingProcess; // eax
  int v3; // esi
  void *CallerTID; // eax
  int v5; // edi
  void *v6; // eax
  int v7; // edx
  CallerIdentity *v9; // [esp+0h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-20h]
  const struct _GUID *v11; // [esp+4h] [ebp-1Ch]
  const char *v12; // [esp+4h] [ebp-1Ch]
  void **v13; // [esp+8h] [ebp-18h]
  int v14; // [esp+8h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-14h] BYREF
  DWORD dwTID; // [esp+10h] [ebp-10h] BYREF
  int v17; // [esp+14h] [ebp-Ch] BYREF
  _DWORD **v18; // [esp+18h] [ebp-8h] BYREF
  int v19; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  *ecx0 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  CoreApplicationForCallingProcess = (void *)CallerIdentity::GetCoreApplicationForCallingProcess(v9, v11, v13);
  v3 = (int)CoreApplicationForCallingProcess;
  if ( (int)CoreApplicationForCallingProcess >= 0 )
  {
    CallerTID = (void *)CoGetCallerTID(&dwTID);
    v3 = (int)CallerTID;
    if ( (int)CallerTID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        119,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
        CallerTID,
        v10,
        v12,
        v14);
      goto LABEL_20;
    }
    if ( !dwTID || dwTID == -1 )
    {
      v3 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        124,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
        (void *)0x80070490,
        v10,
        v12,
        v14);
      goto LABEL_20;
    }
    v18 = 0;
    v5 = v17;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, DWORD, _DWORD ***))(*(_DWORD *)v5 + 36))(
                   *(_DWORD *)(*(_DWORD *)v5 + 36),
                   v5,
                   dwTID,
                   &v18);
    v3 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        128,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
        v6,
        v10,
        v12,
        v14);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v18);
      goto LABEL_20;
    }
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v18)(
           **v18,
           v18,
           &_GUID_8b09dcbb_1381_4067_8751_faebf8a056f1,
           &v19);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19 + 32))(
             *(_DWORD *)(*(_DWORD *)v19 + 32),
             v19,
             &v15);
      if ( v3 >= 0 )
      {
        if ( v15 )
        {
          *ecx0 = v15;
          v3 = 0;
          goto LABEL_17;
        }
        v3 = -2147023728;
        v7 = 139;
      }
      else
      {
        v7 = 134;
      }
    }
    else
    {
      v7 = 131;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (void *)v3,
      v10,
      v12,
      v14);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v19);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    116,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
    CoreApplicationForCallingProcess,
    v10,
    v12,
    v14);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v17);
  return v3;
}
