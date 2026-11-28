/*
 * XREFs of ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x14009A6A0
 * Callers:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14008F4A8 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14002F7B8 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14002F868 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400680A4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007B6F4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14009A678 (--1-$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UsoCommitHelper::SetAndModifyShutdownFlags(unsigned int a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int32 ValueW; // eax
  __int64 v9; // rdx
  HRESULT v10; // eax
  __int64 (__fastcall *v11)(LPVOID, __int64 *); // rsi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  HKEY hkey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF
  int pvData; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+A8h] [rbp+48h] BYREF

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v19 = a1;
  hkey[0] = 0LL;
  v4 = UsoCommitHelper::RemoveCommitStatusKey();
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 36LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)v6);
    goto LABEL_24;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    hkey,
    0LL);
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\Orchestrator", 0, 0x20019u, hkey);
  if ( ValueW - 2 > 1 )
  {
    if ( ValueW )
    {
      v9 = 49LL;
LABEL_9:
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
             (const char *)ValueW);
      goto LABEL_24;
    }
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey[0], 0LL, L"EnhancedShutdownEnabled", 0x18u, 0LL, &pvData, &pcbData);
    if ( ValueW != 2 )
    {
      if ( ValueW )
      {
        v9 = 68LL;
        goto LABEL_9;
      }
      if ( !pvData )
      {
        v5 = -2147024809;
        v6 = 2147942487LL;
        v7 = 70LL;
        goto LABEL_12;
      }
      ppv = 0LL;
      v10 = CoCreateInstance(
              &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
              0LL,
              4u,
              &GUID_07f3afac_7c8a_4ce7_a5e0_3d24ee8a77e0,
              &ppv);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49,
          (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
          (const char *)(unsigned int)v10);
LABEL_22:
        wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>((__int64 *)&ppv);
        goto LABEL_24;
      }
      v15 = 0LL;
      v11 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL);
      v15 = 0LL;
      v12 = v11(ppv, &v15);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v15 + 264LL))(v15, a1, &v19);
        v5 = v12;
        if ( v12 >= 0 )
        {
          *a2 = v19;
          v5 = 0;
          goto LABEL_21;
        }
        v13 = 78LL;
      }
      else
      {
        v13 = 76LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
        (const char *)(unsigned int)v12);
LABEL_21:
      wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>(&v15);
      goto LABEL_22;
    }
  }
  v5 = 0;
  *a2 = v19;
LABEL_24:
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  return v5;
}
