/*
 * XREFs of ?s_TryBack@WinRTInAppBackHandler@@SGJPAVAsyncCallResult@1@PAUIApplicationView@@@Z @ 0x10385286
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15f3f16e01d3c0c801ef3efcdc699fad___::Run @ 0x10384A60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15f3f16e01d3c0c801ef3efcdc699fad___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall WinRTInAppBackHandler::s_TryBack(_DWORD **a1, int a2)
{
  void *v4; // eax
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int *v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v10 = 0;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v10);
  v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int **))**a1)(
                 **a1,
                 a1,
                 &_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                 &v10);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 32))(*(_DWORD *)(*(_DWORD *)a2 + 32), a2, v10);
  else
    wil::details::in1diag3::Return_Hr(
      102,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      v4,
      v7,
      v8,
      v9);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v10);
  return v5;
}
