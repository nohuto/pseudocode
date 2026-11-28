/*
 * XREFs of ?GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z @ 0x10407A26
 * Callers:
 *     ?RunTaskSchedulerTask@@YGJPBG@Z @ 0x10407D73 (-RunTaskSchedulerTask@@YGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

int __userpurge GetTaskSchedulerTask@<eax>(
        OLECHAR *a1@<ecx>,
        struct ITaskService *a2,
        const unsigned __int16 *a3,
        struct IRegisteredTask **a4)
{
  BSTR v5; // esi
  int v6; // edi
  int v7; // edi
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-1Ch]
  const char *v12; // [esp+4h] [ebp-18h]
  int v13; // [esp+8h] [ebp-14h]
  void (__stdcall *v14)(BSTR); // [esp+Ch] [ebp-10h] BYREF
  OLECHAR *v15; // [esp+10h] [ebp-Ch]
  BSTR v16; // [esp+14h] [ebp-8h] BYREF
  int v17; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  a2->lpVtbl = 0;
  v16 = a1;
  v5 = SysAllocString(L"\\Microsoft\\Windows\\Shell\\CreateObjectTask");
  v15 = v5;
  if ( v5 )
  {
    v7 = *(_DWORD *)a1;
    v17 = 0;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, BSTR, _DWORD, int *))(v7 + 28))(*(_DWORD *)(v7 + 28), v16, 0, &v17);
    v6 = (int)v8;
    if ( (int)v8 >= 0 )
    {
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, BSTR, struct ITaskService *))(*(_DWORD *)v17 + 52))(
                     *(_DWORD *)(*(_DWORD *)v17 + 52),
                     v17,
                     v5,
                     a2);
      v6 = (int)v9;
      if ( (int)v9 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        47,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
        v9,
        v11,
        v12,
        v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        46,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
        v8,
        v11,
        v12,
        v13);
    }
    v5 = v15;
LABEL_9:
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v17);
    v14 = SysFreeString;
    v16 = v5;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v16);
    return v6;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    43,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
    (void *)0x8007000E,
    v11,
    v12,
    v13);
  return v6;
}
