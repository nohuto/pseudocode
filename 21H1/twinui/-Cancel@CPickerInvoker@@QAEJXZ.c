/*
 * XREFs of ?Cancel@CPickerInvoker@@QAEJXZ @ 0x1033CB5E
 * Callers:
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ @ 0x1032B3B0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z @ 0x1033CDE0 (-_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z.c)
 */

int __thiscall CPickerInvoker::Cancel(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // esi
  struct IPickerController *v3; // eax
  int v4; // edi
  struct IPickerController *v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v6[0] = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  CPickerInvoker::_GetPickerController((CPickerInvoker *)this, v6);
  v2 = this + 7;
  AcquireSRWLockShared(this + 7);
  LOBYTE(v7) = 1;
  v3 = v6[0];
  LOBYTE(this[8].Ptr) = 1;
  if ( v3 )
    v4 = (*(int (__thiscall **)(_DWORD, struct IPickerController *))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3);
  else
    v4 = 0;
  LOBYTE(v7) = 0;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  v7 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  return v4;
}
