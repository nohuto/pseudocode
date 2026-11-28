/*
 * XREFs of ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IAE_NPBG@Z @ 0x103273E4
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IAEJXZ @ 0x1032F557 (-CacheCurrentFileName@CFilePickerController@@IAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PBG@Z @ 0x10327D7E (-_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU-$IVector@PAUHSTRING__@@@Collections@F.c)
 */

char __thiscall CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
        CPickerController *this,
        const WCHAR *pszPath)
{
  char IsExtensionInExtensionVector; // bl
  LPWSTR ExtensionW; // eax
  int v5; // edi
  int v6; // esi
  const WCHAR *sourceString; // [esp+10h] [ebp-1Ch]
  int v9; // [esp+14h] [ebp-18h] BYREF
  int v10; // [esp+18h] [ebp-14h] BYREF
  int v11[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  IsExtensionInExtensionVector = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( ExtensionW )
  {
    if ( *ExtensionW )
    {
      sourceString = ExtensionW + 1;
      if ( (*(int (__thiscall **)(CPickerController *, int *))(*(_DWORD *)this + 76))(this, &v9) >= 0 )
      {
        v10 = 0;
        v12 = 0;
        v5 = *((_DWORD *)this + 53);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 24))(
               *(_DWORD *)(*(_DWORD *)v5 + 24),
               v5,
               v9,
               &v10) >= 0 )
        {
          v11[0] = 0;
          LOBYTE(v12) = 1;
          v6 = v10;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
          if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 32))(
                 *(_DWORD *)(*(_DWORD *)v6 + 32),
                 v6,
                 v11) >= 0 )
            IsExtensionInExtensionVector = CPickerController::_IsExtensionInExtensionVector(v11[0], sourceString);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
    }
  }
  return IsExtensionInExtensionVector;
}
