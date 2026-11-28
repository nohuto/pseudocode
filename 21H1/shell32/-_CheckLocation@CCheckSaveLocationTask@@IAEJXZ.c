/*
 * XREFs of ?_CheckLocation@CCheckSaveLocationTask@@IAEJXZ @ 0x69CA7691
 * Callers:
 *     ?v_RunTask@CCheckSaveLocationTask@@MAEXXZ @ 0x69CA7C80 (-v_RunTask@CCheckSaveLocationTask@@MAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsValidSaveLocationUsingFlags@8 @ 0x69CA5330 (_IsValidSaveLocationUsingFlags@8.c)
 */

HRESULT __thiscall CCheckSaveLocationTask::_CheckLocation(LPCITEMIDLIST *this)
{
  HRESULT valid; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  valid = SHCreateItemFromIDList(this[5], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( valid >= 0 )
  {
    valid = IsValidSaveLocationUsingFlags(ppv, 3 - (this[7] != (LPCITEMIDLIST)1));
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return valid;
}
