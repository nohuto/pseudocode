/*
 * XREFs of sub_1800B86EC @ 0x1800B86EC
 * Callers:
 *     sub_180069410 @ 0x180069410 (sub_180069410.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 * Callees:
 *     sub_1800B884C @ 0x1800B884C (sub_1800B884C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B86EC(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  HANDLE CurrentProcess; // rax
  int v11; // edi
  _QWORD v13[10]; // [rsp+30h] [rbp-29h] BYREF
  __int64 ProcessInformation; // [rsp+80h] [rbp+27h] BYREF

  *a4 = 0LL;
  v8 = sub_1800B8AC0(0xE0uLL);
  ProcessInformation = v8;
  if ( v8 )
    v9 = sub_1800B884C(v8, a2, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    memset(v13, 0, sizeof(v13));
    LOBYTE(v13[2]) = 113;
    v13[1] = &off_1806FF220;
    HIDWORD(v13[2]) = 1;
    LODWORD(v13[7]) = 10;
    BYTE4(v13[7]) = 112;
    LODWORD(v13[3]) = 4;
    LODWORD(v13[5]) = 4;
    CurrentProcess = GetCurrentProcess();
    if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation )
    {
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      LODWORD(v13[9]) = 1;
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v13[8] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v11 = CRegFolder_CreateAndInit(v13, v9 + 32, &iid, v9 + 112);
    if ( v11 >= 0 )
      v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v9 + 24))(*(_QWORD *)(v9 + 24), a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 24) + 16LL))(*(_QWORD *)(v9 + 24));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
