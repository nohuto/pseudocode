/*
 * XREFs of ?_GetItemAt@@YGJPAUIObjectArray@@IPAPAUIShellItem@@@Z @ 0x103278CF
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __userpurge _GetItemAt@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IObjectArray *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int v7; // esi
  int v9; // [esp+10h] [ebp-14h] BYREF
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v10[0] = 0;
  a3->lpVtbl = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
  v7 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         a1,
         &_GUID_00000000_0000_0000_c000_000000000046,
         v10);
  if ( v7 >= 0 )
  {
    v7 = (**(int (__thiscall ***)(_DWORD, int, GUID *, struct IObjectArray *))v10[0])(
           **(_DWORD **)v10[0],
           v10[0],
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
    if ( v7 < 0 )
    {
      v9 = 0;
      LOBYTE(v11) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      v7 = (**(int (__thiscall ***)(_DWORD, int, GUID *, int *))v10[0])(
             **(_DWORD **)v10[0],
             v10[0],
             &_GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             &v9);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, int, struct IObjectArray *))(*(_DWORD *)v9 + 16))(
               *(_DWORD *)(*(_DWORD *)v9 + 16),
               v9,
               a3);
        if ( v7 >= 0 && !a3->lpVtbl )
          v7 = -2147467259;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
  return v7;
}
