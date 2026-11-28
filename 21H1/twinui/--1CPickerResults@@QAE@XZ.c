/*
 * XREFs of ??1CPickerResults@@QAE@XZ @ 0x1032A586
 * Callers:
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032CD08 (-ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStream.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CPickerResults::~CPickerResults(CPickerResults *this)
{
  int v2; // ecx
  unsigned int i; // ebx
  int v4; // eax
  int v5; // ecx
  void *v6; // [esp-4h] [ebp-20h]

  v2 = *(_DWORD *)this;
  *(_DWORD *)this = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    v4 = *((_DWORD *)this + 2);
    v5 = *(_DWORD *)(v4 + 4 * i);
    *(_DWORD *)(v4 + 4 * i) = 0;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v6 = (void *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v6);
  *((_DWORD *)this + 2) = 0;
}
