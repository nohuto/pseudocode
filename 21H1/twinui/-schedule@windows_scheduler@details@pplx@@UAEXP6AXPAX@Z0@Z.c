/*
 * XREFs of ?schedule@windows_scheduler@details@pplx@@UAEXP6AXPAX@Z0@Z @ 0x10140CD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0invalid_operation@pplx@@QAE@PBD@Z @ 0x10137EBB (--0invalid_operation@pplx@@QAE@PBD@Z.c)
 */

void __thiscall pplx::details::windows_scheduler::schedule(
        pplx::details::windows_scheduler *this,
        void (__cdecl *a2)(void *),
        void *a3)
{
  _DWORD *v3; // eax
  void *v4; // esi
  _TP_WORK *ThreadpoolWork; // eax
  _TP_WORK *v6; // edi
  _BYTE pExceptionObject[36]; // [esp+10h] [ebp-28h] BYREF

  v3 = operator new(8u);
  v4 = v3;
  if ( v3 )
  {
    *v3 = a2;
    v3[1] = a3;
  }
  else
  {
    v4 = 0;
  }
  ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)pplx::details::_Scheduler_Param::DefaultWorkCallback, v4, 0);
  v6 = ThreadpoolWork;
  if ( !ThreadpoolWork )
  {
    operator delete(v4);
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "Scheduler failed to schedule work");
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVinvalid_operation_pplx__);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  CloseThreadpoolWork(v6);
}
