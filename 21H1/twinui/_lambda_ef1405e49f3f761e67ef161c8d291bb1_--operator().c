/*
 * XREFs of _lambda_ef1405e49f3f761e67ef161c8d291bb1_::operator() @ 0x1014AF2D
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___::RunTask @ 0x1014AFD0 (CMultitaskingViewTaskCallback__lambda_ef1405e49f3f761e67ef161c8d291bb1___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_ef1405e49f3f761e67ef161c8d291bb1_::operator()(void *this, int *a2)
{
  int v2; // edi
  int *v3; // eax
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v9 = 0;
  v2 = *a2;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v9);
  if ( (*(int (__thiscall **)(_DWORD, int *, int, GUID *, int *))(v2 + 20))(
         *(_DWORD *)(v2 + 20),
         a2,
         4,
         &_GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
         v3) < 0
    || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 20))(*(_DWORD *)(*(_DWORD *)v9 + 20), v9),
        v5 = v4,
        (int)v4 >= 0) )
  {
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      137,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v5;
}
