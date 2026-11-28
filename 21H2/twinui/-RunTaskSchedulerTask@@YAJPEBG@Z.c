/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1804462E8
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180446AB0 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C2028 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x180445E8C (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ConnectToTaskScheduler @ 0x180446DD4 (ConnectToTaskScheduler.c)
 */

__int64 __fastcall RunTaskSchedulerTask(struct IRegisteredTask *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // rdx
  int v3; // ebx
  int TaskSchedulerTask; // eax
  struct IRegisteredTaskVtbl *lpVtbl; // rax
  VARIANTARG pvarg; // [rsp+20h] [rbp-40h] BYREF
  VARIANTARG v8; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IRegisteredTask *v10; // [rsp+80h] [rbp+20h] BYREF
  struct ITaskService *v11; // [rsp+88h] [rbp+28h] BYREF
  __int64 v12; // [rsp+90h] [rbp+30h] BYREF

  v10 = a1;
  v11 = 0LL;
  v1 = ConnectToTaskScheduler(&v11);
  v3 = v1;
  if ( v1 >= 0 )
  {
    v10 = 0LL;
    TaskSchedulerTask = GetTaskSchedulerTask(v11, v2, &v10);
    v3 = TaskSchedulerTask;
    if ( TaskSchedulerTask >= 0 )
    {
      pvarg.vt = 0;
      v12 = 0LL;
      lpVtbl = v10->lpVtbl;
      v8 = pvarg;
      v3 = ((__int64 (__fastcall *)(struct IRegisteredTask *, VARIANTARG *, __int64 *))lpVtbl->Run)(v10, &v8, &v12);
      VariantClear(&pvarg);
      if ( v3 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"shell\\lib\\comtaskserverutil.cpp",
          (const char *)(unsigned int)v3);
      wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)TaskSchedulerTask);
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v1);
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)&v11);
  return (unsigned int)v3;
}
