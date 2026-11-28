/*
 * XREFs of ?ShowCFD@CFilePickerController@@AAEJXZ @ 0x103393D3
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UAGJXZ @ 0x10330040 (-FileUpdateNeedsUserInput@CFilePickerController@@UAGJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EAEJXZ @ 0x1033BD30 (-v_ShowPicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$PerformFileOperations@V_lambda_8d289cf607e94065fb0305cfce6c6a50_@@@FileOperationHelpers@@YGJKABV_lambda_8d289cf607e94065fb0305cfce6c6a50_@@@Z @ 0x1032E373 (--$PerformFileOperations@V_lambda_8d289cf607e94065fb0305cfce6c6a50_@@@FileOperationHelpers@@YGJK.c)
 */

int __thiscall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  int result; // eax
  int v3; // ecx
  int v4; // [esp+8h] [ebp-Ch] BYREF
  int *v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  result = (*(int (__thiscall **)(_DWORD, _DWORD, char *, int *))(**((_DWORD **)this + 152) + 28))(
             *(_DWORD *)(**((_DWORD **)this + 152) + 28),
             *((_DWORD *)this + 152),
             (char *)this + 8,
             &v4);
  if ( result >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 152) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 152) + 12),
           *((_DWORD *)this + 152),
           *((_DWORD *)this + 58));
    if ( v6 == -2147023673 )
    {
      if ( *((_DWORD *)this + 23) )
      {
        v6 = *((_DWORD *)this + 23);
        v5 = &v6;
        FileOperationHelpers::PerformFileOperations<_lambda_8d289cf607e94065fb0305cfce6c6a50_>(v3, &v5);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 23);
      }
      v6 = 0;
      *((_BYTE *)this + 160) = 1;
    }
    (*(void (__thiscall **)(char *))(*((_DWORD *)this + 6) + 68))((char *)this + 24);
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 152) + 32))(
      *(_DWORD *)(**((_DWORD **)this + 152) + 32),
      *((_DWORD *)this + 152),
      v4);
    return v6;
  }
  return result;
}
