/*
 * XREFs of ?RunTaskSchedulerTask@@YGJPBG@Z @ 0x10407D73
 * Callers:
 *     _CoCreateCOMTaskServerObject@24 @ 0x104083EC (_CoCreateCOMTaskServerObject@24.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z @ 0x10407A26 (-GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z.c)
 *     _ConnectToTaskScheduler@4 @ 0x10408711 (_ConnectToTaskScheduler@4.c)
 */

void *__stdcall RunTaskSchedulerTask()
{
  void *v0; // eax
  void *v1; // esi
  int *v2; // eax
  void *TaskSchedulerTask; // eax
  int v4; // ebx
  int *v5; // eax
  const unsigned __int16 *v7; // [esp+8h] [ebp-40h]
  unsigned int v8; // [esp+8h] [ebp-40h]
  struct IRegisteredTask **v9; // [esp+Ch] [ebp-3Ch]
  const char *v10; // [esp+Ch] [ebp-3Ch]
  int v11; // [esp+10h] [ebp-38h]
  int v12; // [esp+18h] [ebp-30h] BYREF
  OLECHAR *v13; // [esp+1Ch] [ebp-2Ch] BYREF
  int v14; // [esp+20h] [ebp-28h] BYREF
  int v15; // [esp+24h] [ebp-24h]
  VARIANTARG pvarg; // [esp+28h] [ebp-20h] BYREF
  VARIANTARG v17; // [esp+38h] [ebp-10h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v13 = 0;
  v0 = (void *)ConnectToTaskScheduler(&v13);
  v1 = v0;
  if ( (int)v0 >= 0 )
  {
    v12 = 0;
    v2 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v12);
    TaskSchedulerTask = (void *)GetTaskSchedulerTask(v13, (struct ITaskService *)v2, v7, v9);
    v1 = TaskSchedulerTask;
    if ( (int)TaskSchedulerTask >= 0 )
    {
      v14 = 0;
      v4 = v12;
      pvarg.vt = 0;
      v17 = pvarg;
      v15 = v12;
      v5 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(&v14);
      v1 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, int *))(*(_DWORD *)v4 + 48))(
                     *(_DWORD *)(*(_DWORD *)v4 + 48),
                     v15,
                     *(_DWORD *)&v17.vt,
                     v17.decVal.Hi32,
                     v17.lVal,
                     v17.cyVal.Hi,
                     v5);
      VariantClear(&pvarg);
      if ( (int)v1 >= 0 )
        v1 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          61,
          retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
          v1,
          v8,
          v10,
          v11);
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        58,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
        TaskSchedulerTask,
        v8,
        v10,
        v11);
    }
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\comtaskserverutil.cpp",
      v0,
      (unsigned int)v7,
      (const char *)v9,
      v11);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v13);
  return v1;
}
