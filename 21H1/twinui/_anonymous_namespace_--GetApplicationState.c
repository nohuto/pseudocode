/*
 * XREFs of _anonymous_namespace_::GetApplicationState @ 0x102E0C72
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ @ 0x10107DE0 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AAEJXZ.c)
 *     ?OnApplicationStateChanged@NotesManager@@EAGJPBGW4PLM_STATE_CHANGE@@@Z @ 0x102E3AC0 (-OnApplicationStateChanged@NotesManager@@EAGJPBGW4PLM_STATE_CHANGE@@@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x102F0175 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 */

int __fastcall anonymous_namespace_::GetApplicationState(int a1, _DWORD *a2)
{
  int v3; // esi
  void *v4; // eax
  LPVOID v5; // edi
  void *v6; // eax
  HANDLE CurrentProcess; // eax
  void *v8; // eax
  void *v9; // ecx
  void *v10; // eax
  int *v12; // [esp-4h] [ebp-40h]
  unsigned int v13; // [esp+0h] [ebp-3Ch]
  const char *v14; // [esp+4h] [ebp-38h]
  int v15; // [esp+8h] [ebp-34h]
  int v16; // [esp+10h] [ebp-2Ch] BYREF
  int v17; // [esp+14h] [ebp-28h]
  BOOL (__stdcall *v18)(HANDLE); // [esp+18h] [ebp-24h] BYREF
  int v19; // [esp+1Ch] [ebp-20h] BYREF
  int v20; // [esp+20h] [ebp-1Ch]
  int v21; // [esp+24h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-14h] BYREF
  int v23[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v24; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  v20 = a1;
  if ( a2 )
  {
    *a2 = 0;
    ppv = 0;
    v24 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v4 = (void *)CoCreateInstance(
                   &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0,
                   0x404u,
                   &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   &ppv);
    v3 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1121,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v4,
        v13,
        v14,
        v15);
LABEL_18:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      return v3;
    }
    v23[0] = 0;
    LOBYTE(v24) = 1;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   &SID_ProcessLifetimeManagerControl,
                   &_GUID_2f3eca0f_a0a7_445b_8f88_f6260a7dac04,
                   v23);
    v3 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1124,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v13,
        v14,
        v15);
LABEL_17:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
      goto LABEL_18;
    }
    v16 = 0;
    v17 = 0;
    v21 = 0;
    LOBYTE(v24) = 2;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(&v21);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, (PHANDLE)v12) < 0 )
    {
      v8 = (void *)UMgrQueryUserContext(0, &v16);
      v9 = retaddr;
      if ( (int)v8 < 0 )
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          v9,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8,
          v13,
          v14,
          v15);
    }
    else
    {
      v8 = (void *)UMgrQueryUserContext(v21, &v16);
      v9 = retaddr;
      if ( (int)v8 < 0 )
        goto LABEL_11;
    }
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int, _DWORD *))(*(_DWORD *)v23[0] + 12))(
                    *(_DWORD *)(*(_DWORD *)v23[0] + 12),
                    v23[0],
                    v16,
                    v17,
                    v20,
                    a2);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v10,
        v13,
        v14,
        v15);
    LOBYTE(v24) = 1;
    v3 = 0;
    if ( v21 && v21 != -1 )
    {
      v19 = v21;
      v18 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
    }
    goto LABEL_17;
  }
  v3 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    1114,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)0x80004003,
    v13,
    v14,
    v15);
  return v3;
}
