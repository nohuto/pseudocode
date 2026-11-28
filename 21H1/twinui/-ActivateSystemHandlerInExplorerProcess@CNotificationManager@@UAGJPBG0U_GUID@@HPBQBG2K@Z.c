/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UAGJPBG0U_GUID@@HPBQBG2K@Z @ 0x102FDA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 */

int __stdcall CNotificationManager::ActivateSystemHandlerInExplorerProcess(
        CNotificationManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _GUID a4,
        int a5,
        const unsigned __int16 *const *a6,
        const unsigned __int16 *const *a7,
        unsigned int a8)
{
  void *v8; // eax
  int v9; // esi
  void *CallingProcessId; // eax
  int v11; // edi
  void *LastError; // eax
  bool v13; // sf
  const unsigned __int16 **v14; // esi
  int v15; // edx
  unsigned int v16; // edx
  const unsigned __int16 *const *v17; // ecx
  const unsigned __int16 *v18; // eax
  unsigned int v20; // [esp+4h] [ebp-38h]
  unsigned int v21; // [esp+4h] [ebp-38h]
  const char *v22; // [esp+8h] [ebp-34h]
  const char *v23; // [esp+8h] [ebp-34h]
  int v24; // [esp+Ch] [ebp-30h]
  int v25; // [esp+Ch] [ebp-30h]
  LPVOID ppv; // [esp+14h] [ebp-28h] BYREF
  DWORD dwProcessId; // [esp+18h] [ebp-24h] BYREF
  const unsigned __int16 **v28; // [esp+1Ch] [ebp-20h]
  const unsigned __int16 *v29; // [esp+20h] [ebp-1Ch]
  IID rclsid; // [esp+24h] [ebp-18h] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  ppv = 0;
  v29 = a2;
  rclsid = a4;
  dwProcessId = (DWORD)a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v8 = (void *)CoCreateInstance(&rclsid, 0, 1u, &_GUID_53e31837_6600_4a81_9395_75cffe746f94, &ppv);
  v9 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v8,
      v20,
      v22,
      v24);
    if ( a5 )
    {
      CallingProcessId = (void *)CallerIdentity::GetCallingProcessId(0, &dwProcessId);
      v11 = (int)CallingProcessId;
      if ( (int)CallingProcessId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          146,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          CallingProcessId,
          v21,
          v23,
          v25);
        goto LABEL_23;
      }
      if ( !AllowSetForegroundWindow(dwProcessId) )
      {
        LastError = (void *)GetLastError();
        v13 = (int)LastError < 0;
        if ( (int)LastError > 0 )
        {
          LastError = (void *)((unsigned __int16)LastError | 0x80070000);
          v13 = (int)LastError < 0;
        }
        if ( v13 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
            LastError,
            v21,
            v23,
            v25);
      }
    }
    v11 = v9;
    goto LABEL_23;
  }
  v14 = 0;
  v28 = 0;
  if ( a8 )
  {
    v14 = (const unsigned __int16 **)operator new[](8 * a8);
    v28 = v14;
    if ( !v14 )
    {
      v11 = -2147024882;
      v15 = 161;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        v15,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (void *)v11,
        v20,
        v22,
        v24);
      v14 = v28;
      goto LABEL_21;
    }
    v16 = 0;
    v17 = a7;
    do
    {
      v14[2 * v16] = *(const unsigned __int16 *const *)((char *)v17 + (char *)a6 - (char *)a7);
      v18 = *v17++;
      v14[2 * v16++ + 1] = v18;
    }
    while ( v16 < a8 );
  }
  v11 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, DWORD, const unsigned __int16 **, unsigned int))(*(_DWORD *)ppv + 12))(
          *(_DWORD *)(*(_DWORD *)ppv + 12),
          ppv,
          v29,
          dwProcessId,
          v14,
          a8);
  if ( v11 < 0 )
  {
    v15 = 171;
    goto LABEL_19;
  }
  v11 = 0;
LABEL_21:
  if ( v14 )
    operator delete(v14);
LABEL_23:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v11;
}
