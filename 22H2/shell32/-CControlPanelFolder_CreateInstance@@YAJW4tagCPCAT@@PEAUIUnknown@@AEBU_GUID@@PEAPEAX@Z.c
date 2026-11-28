/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D87C
 * Callers:
 *     CControlPanel_CreateInstance @ 0x1800D5170 (CControlPanel_CreateInstance.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EE4F0 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x18006D9DC (--0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rbx
  HANDLE CurrentProcess; // rax
  int v11; // edi
  _QWORD v13[2]; // [rsp+30h] [rbp-29h] BYREF
  char v14; // [rsp+40h] [rbp-19h]
  int v15; // [rsp+44h] [rbp-15h]
  int v16; // [rsp+48h] [rbp-11h]
  int v17; // [rsp+58h] [rbp-1h]
  int v18; // [rsp+68h] [rbp+Fh]
  char v19; // [rsp+6Ch] [rbp+13h]
  const wchar_t *v20; // [rsp+70h] [rbp+17h]
  int v21; // [rsp+78h] [rbp+1Fh]
  void *ProcessInformation; // [rsp+80h] [rbp+27h] BYREF

  *a4 = 0LL;
  v8 = operator new(0xE0uLL);
  ProcessInformation = v8;
  if ( v8 )
    v9 = CControlPanelFolder::CControlPanelFolder(v8, a2, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    memset_0(v13, 0, 0x50uLL);
    v14 = 113;
    v13[1] = &off_1806FE220;
    v15 = 1;
    v18 = 10;
    v19 = 112;
    v16 = 4;
    v17 = 4;
    CurrentProcess = GetCurrentProcess();
    if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation )
    {
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v21 = 1;
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v20 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v11 = CRegFolder_CreateAndInit(v13, v9 + 32, &GUID_00000000_0000_0000_c000_000000000046, v9 + 112);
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
