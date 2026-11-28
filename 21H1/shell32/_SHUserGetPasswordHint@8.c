/*
 * XREFs of _SHUserGetPasswordHint@8 @ 0x69CB0550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305 (-_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z.c)
 */

int __stdcall SHUserGetPasswordHint(const WCHAR *a1, PWSTR *ppszOut)
{
  HRESULT v2; // ebx
  HRESULT AccountProps; // edi
  void *v5; // [esp+4h] [ebp-4h] BYREF

  if ( !ppszOut || !a1 )
    return -2147024809;
  v2 = SHCoInitialize();
  AccountProps = _GetAccountProps(a1, &v5);
  if ( AccountProps >= 0 )
  {
    AccountProps = IPropertyStore_GetString(v5, (unsigned int)PKEY_SAM_PasswordHint, ppszOut);
    if ( AccountProps < 0 )
      AccountProps = -2147024894;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  if ( !v2 )
    CoUninitialize();
  return AccountProps;
}
