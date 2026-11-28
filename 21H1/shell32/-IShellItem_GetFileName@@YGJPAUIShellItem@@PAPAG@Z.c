/*
 * XREFs of ?IShellItem_GetFileName@@YGJPAUIShellItem@@PAPAG@Z @ 0x69B33869
 * Callers:
 *     ?Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z @ 0x69B339A0 (-Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IShellItem_GetFileName(_DWORD **a1, _DWORD *a2)
{
  int v3; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _DWORD *))(*(_DWORD *)v6 + 68))(
           *(_DWORD *)(*(_DWORD *)v6 + 68),
           v6,
           &PKEY_FileName,
           a2);
    if ( v3 < 0 )
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))(*a1)[5])((*a1)[5], a1, -2147385343, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
