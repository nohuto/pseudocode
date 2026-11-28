/*
 * XREFs of ?Release@CRunDlg@@UAGKXZ @ 0x69AA4220
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRunDlg@@AAEPAXI@Z @ 0x69AA26EE (--_GCRunDlg@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CRunDlg::Release(CRunDlg *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CRunDlg::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
