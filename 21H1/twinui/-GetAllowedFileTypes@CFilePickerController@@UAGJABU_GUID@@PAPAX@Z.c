/*
 * XREFs of ?GetAllowedFileTypes@CFilePickerController@@UAGJABU_GUID@@PAPAX@Z @ 0x103305A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetDisplayedFileExtensions@CPickerController@@QAGJABU_GUID@@PAPAX@Z @ 0x10323DFC (-GetDisplayedFileExtensions@CPickerController@@QAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFilePickerController::GetAllowedFileTypes(
        CFilePickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  int v3; // eax
  int v4; // esi
  int v5; // edi
  int v6; // esi
  int v7; // esi
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h] BYREF
  int v14[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  *a3 = 0;
  v3 = **((_DWORD **)this + 38);
  if ( !v3 )
    return CPickerController::GetDisplayedFileExtensions((int)a2, (int)this + 24, (CPickerController *)a3, v9, v10);
  if ( v3 != 1 || (*(int (__thiscall **)(char *, int *))(*((_DWORD *)this + 6) + 76))((char *)this + 24, &v11) < 0 )
    return -2147418113;
  v12 = 0;
  v15 = 0;
  v5 = *((_DWORD *)this + 59);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v4 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 24))(
         *(_DWORD *)(*(_DWORD *)v5 + 24),
         v5,
         v11,
         &v12);
  if ( v4 >= 0 )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    v6 = v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, &v13);
    if ( v4 >= 0 )
    {
      v14[0] = 0;
      LOBYTE(v15) = 2;
      v7 = v13;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
      v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 32))(*(_DWORD *)(*(_DWORD *)v7 + 32), v7, v14);
      if ( v4 >= 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, int, const struct _GUID *, void **))v14[0])(
               **(_DWORD **)v14[0],
               v14[0],
               a2,
               a3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v4;
}
