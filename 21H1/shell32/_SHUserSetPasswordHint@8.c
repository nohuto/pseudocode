/*
 * XREFs of _SHUserSetPasswordHint@8 @ 0x69CB05D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305 (-_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z.c)
 */

int __userpurge SHUserSetPasswordHint@<eax>(int a1@<ebx>, const WCHAR *a2, const unsigned __int16 *a3)
{
  HRESULT AccountProps; // edi
  HRESULT v4; // ebx
  __int16 v7[4]; // [esp+8h] [ebp-14h] BYREF
  const unsigned __int16 *v8; // [esp+10h] [ebp-Ch]
  void *v9; // [esp+18h] [ebp-4h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  if ( 2 * wcslen(a3) > 0xFFFF )
    return -2147023153;
  v4 = SHCoInitialize();
  AccountProps = _GetAccountProps(a2, &v9);
  if ( AccountProps >= 0 )
  {
    v7[0] = 31;
    v8 = a3;
    AccountProps = (*(int (__thiscall **)(_DWORD, void *, int *, __int16 *, int))(*(_DWORD *)v9 + 24))(
                     *(_DWORD *)(*(_DWORD *)v9 + 24),
                     v9,
                     PKEY_SAM_PasswordHint,
                     v7,
                     a1);
    if ( AccountProps >= 0 )
      AccountProps = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 28))(*(_DWORD *)(*(_DWORD *)v9 + 28), v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  if ( !v4 )
    CoUninitialize();
  return AccountProps;
}
