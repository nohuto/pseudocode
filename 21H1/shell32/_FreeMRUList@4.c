/*
 * XREFs of _FreeMRUList@4 @ 0x698F5367
 * Callers:
 *     ??1CACLMRU@@AAE@XZ @ 0x698F52FA (--1CACLMRU@@AAE@XZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ??1CMRUEnumHandlers@@QAE@XZ @ 0x69A6D8E4 (--1CMRUEnumHandlers@@QAE@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ??1CEnumHandlers@@AAE@XZ @ 0x69AB735F (--1CEnumHandlers@@AAE@XZ.c)
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

int __stdcall FreeMRUList(void *a1)
{
  int (__thiscall *v1)(_DWORD, void *); // esi
  int result; // eax

  v1 = (int (__thiscall *)(_DWORD, void *))dword_69D42D80;
  if ( dword_69D42D80 == -1 )
  {
    result = _GetProcFromComCtl32(&dword_69D42D80, 152);
    v1 = (int (__thiscall *)(_DWORD, void *))dword_69D42D80;
  }
  if ( v1 )
    return v1(v1, a1);
  return result;
}
