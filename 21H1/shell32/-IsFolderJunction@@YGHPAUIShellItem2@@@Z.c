/*
 * XREFs of ?IsFolderJunction@@YGHPAUIShellItem2@@@Z @ 0x69A414BA
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AAEHXZ @ 0x69A51620 (-_SelectionHasFolderJunction@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall IsFolderJunction(void *this)
{
  int v2; // edi
  size_t v4; // [esp-4h] [ebp-2Ch]
  _BYTE Buf1[16]; // [esp+10h] [ebp-18h] BYREF
  _BYTE v6[4]; // [esp+20h] [ebp-8h] BYREF

  v2 = 0;
  if ( !(*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)this + 24))(
          *(_DWORD *)(*(_DWORD *)this + 24),
          this,
          1610612736,
          v6)
    && (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _BYTE *))(*(_DWORD *)this + 56))(
         *(_DWORD *)(*(_DWORD *)this + 56),
         this,
         &PKEY_NamespaceCLSID,
         Buf1) >= 0 )
  {
    LODWORD(v4) = 16;
    return memcmp(Buf1, &CLSID_ShellFSFolder, v4) != 0;
  }
  return v2;
}
