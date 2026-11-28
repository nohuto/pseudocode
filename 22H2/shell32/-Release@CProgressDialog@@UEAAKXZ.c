/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x1803F3A40
 * Callers:
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x180158F80 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x180158F90 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x180158FA0 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x180158FB0 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x180158FC0 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x180158FD0 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x180158FE0 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1803F2860 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803F845C (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x1803F9940 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1803F2934 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1);
  return v1;
}
