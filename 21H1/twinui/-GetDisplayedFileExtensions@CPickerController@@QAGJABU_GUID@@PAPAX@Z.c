/*
 * XREFs of ?GetDisplayedFileExtensions@CPickerController@@QAGJABU_GUID@@PAPAX@Z @ 0x10323DFC
 * Callers:
 *     ?GetAllowedFileTypes@CFilePickerController@@UAGJABU_GUID@@PAPAX@Z @ 0x103305A0 (-GetAllowedFileTypes@CFilePickerController@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __userpurge CPickerController::GetDisplayedFileExtensions@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        CPickerController *this,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // esi
  int v8; // esi
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11[3]; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  v10 = 0;
  *(_DWORD *)this = 0;
  v12 = 0;
  if ( **(_DWORD **)(a2 + 128) )
  {
    v7 = -2147418113;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    v7 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))(*(_DWORD *)(a2 + 128) + 32))(
           ***(_DWORD ***)(*(_DWORD *)(a2 + 128) + 32),
           *(_DWORD *)(*(_DWORD *)(a2 + 128) + 32),
           &_GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
           &v10);
    if ( v7 >= 0 )
    {
      v11[0] = 0;
      LOBYTE(v12) = 1;
      v8 = v10;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
      v7 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 32))(*(_DWORD *)(*(_DWORD *)v8 + 32), v8, v11);
      if ( v7 >= 0 )
        v7 = (**(int (__thiscall ***)(_DWORD, int, int, CPickerController *))v11[0])(
               **(_DWORD **)v11[0],
               v11[0],
               a1,
               this);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v7;
}
