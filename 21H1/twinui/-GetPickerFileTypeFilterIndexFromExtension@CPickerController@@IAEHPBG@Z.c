/*
 * XREFs of ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IAEHPBG@Z @ 0x1032437F
 * Callers:
 *     ?SetSaveFileName@CFilePickerController@@UAGJPBG@Z @ 0x10339180 (-SetSaveFileName@CFilePickerController@@UAGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PBG@Z @ 0x10327D7E (-_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU-$IVector@PAUHSTRING__@@@Collections@F.c)
 */

int __thiscall CPickerController::GetPickerFileTypeFilterIndexFromExtension(
        CPickerController *this,
        const WCHAR *sourceString)
{
  int v2; // edi
  int v3; // edx
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // esi
  int *v9; // [esp-8h] [ebp-38h]
  unsigned int v11; // [esp+14h] [ebp-1Ch] BYREF
  int v12; // [esp+18h] [ebp-18h]
  int v13; // [esp+1Ch] [ebp-14h] BYREF
  int v14[3]; // [esp+20h] [ebp-10h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v2 = -1;
  v9 = (int *)*((_DWORD *)this + 53);
  v3 = *v9;
  v12 = -1;
  v4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int *))(v3 + 28))(*(_DWORD *)(v3 + 28), v9, &v11) >= 0 )
  {
    do
    {
      if ( v2 >= 0 || v4 >= v11 )
        break;
      v13 = 0;
      v15 = 0;
      v5 = *((_DWORD *)this + 53);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             v4,
             &v13);
      if ( v6 >= 0 )
      {
        v14[0] = 0;
        LOBYTE(v15) = 1;
        v7 = v13;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
        v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 32))(*(_DWORD *)(*(_DWORD *)v7 + 32), v7, v14);
        if ( v6 >= 0 && (unsigned __int8)CPickerController::_IsExtensionInExtensionVector(v14[0], sourceString) )
          v12 = v4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
      }
      v15 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v2 = v12;
      ++v4;
    }
    while ( v6 >= 0 );
  }
  return v2;
}
