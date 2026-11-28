/*
 * XREFs of ?_CheckEncryptionDest@CFSTransfer@@AAEJXZ @ 0x69C16954
 * Callers:
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C169B5 (-_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 */

int __thiscall CFSTransfer::_CheckEncryptionDest(CFSTransfer *this)
{
  int result; // eax
  int v3; // ecx
  int v4; // [esp+4h] [ebp-8h] BYREF

  result = 0;
  v3 = *((_DWORD *)this + 36);
  if ( v3 )
  {
    result = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v3 + 24))(
               *(_DWORD *)(*(_DWORD *)v3 + 24),
               v3,
               0x2000,
               &v4);
    if ( result >= 0 && (v4 & 0x2000) != 0 )
      return CFSTransfer::_CheckEncryptionUI(this, *((const unsigned __int16 **)this + 37));
  }
  return result;
}
