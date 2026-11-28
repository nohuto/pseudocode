/*
 * XREFs of ?AppLayoutChanged@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z @ 0x10387D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___ @ 0x1014AEB2 (MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x102A6F60 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 */

void *__stdcall CSnapAssistControllerBase::AppLayoutChanged(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  void *MultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch] BYREF
  int v10; // [esp+Ch] [ebp-8h] BYREF
  int v11; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  if ( (*(int (__thiscall **)(_DWORD, struct IAppLayoutOperation *, int *))(*(_DWORD *)a3 + 24))(
         *(_DWORD *)(*(_DWORD *)a3 + 24),
         a3,
         &v9) < 0
    || (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v9 + 40))(*(_DWORD *)(*(_DWORD *)v9 + 40), v9, 4) == 1 )
  {
    goto LABEL_12;
  }
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  MultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1 = (void *)MakeMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1_(&v11);
  v4 = MultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1;
  if ( (int)MultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1 >= 0 )
  {
    v10 = 0;
    v4 = (void *)Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
                   (_DWORD *)this + 2,
                   &v10);
    if ( (int)v4 < 0 )
    {
      v5 = 144;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v4,
        v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      goto LABEL_10;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   v11,
                   0);
    if ( (int)v4 < 0 )
    {
      v5 = 147;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
LABEL_12:
    v4 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    141,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    MultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1,
    v7,
    v8,
    v9);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v4;
}
