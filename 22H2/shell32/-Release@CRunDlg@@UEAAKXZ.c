/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ @ 0x18028CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x18028BA84 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRunDlg::`vftable';
    CRunDlg::DestroyThemeData((HTHEME *)this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return v2;
}
