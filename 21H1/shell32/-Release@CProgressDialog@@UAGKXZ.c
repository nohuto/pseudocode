/*
 * XREFs of ?Release@CProgressDialog@@UAGKXZ @ 0x69BC0020
 * Callers:
 *     ?Release@CProgressDialog@@W3AGKXZ @ 0x699B0030 (-Release@CProgressDialog@@W3AGKXZ.c)
 *     ?Release@CProgressDialog@@W7AGKXZ @ 0x699B0040 (-Release@CProgressDialog@@W7AGKXZ.c)
 *     ?Release@CProgressDialog@@WBA@AGKXZ @ 0x699B0050 (-Release@CProgressDialog@@WBA@AGKXZ.c)
 *     ?Release@CProgressDialog@@WBE@AGKXZ @ 0x699B0060 (-Release@CProgressDialog@@WBE@AGKXZ.c)
 *     ?Release@CProgressDialog@@WBI@AGKXZ @ 0x699B0070 (-Release@CProgressDialog@@WBI@AGKXZ.c)
 *     ?Release@CProgressDialog@@WCA@AGKXZ @ 0x699B0080 (-Release@CProgressDialog@@WCA@AGKXZ.c)
 *     ?Release@CProgressDialog@@WM@AGKXZ @ 0x699B0090 (-Release@CProgressDialog@@WM@AGKXZ.c)
 *     ??1CProgressDialogUI@@UAE@XZ @ 0x69BBF158 (--1CProgressDialogUI@@UAE@XZ.c)
 *     ?_ThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC3AD6 (-_ThreadProc@CProgressDialog@@AAEKXZ.c)
 *     _CProgressDialog_CreateInstance@12 @ 0x69BC4C20 (_CProgressDialog_CreateInstance@12.c)
 * Callees:
 *     ??_ECProgressDialog@@EAEPAXI@Z @ 0x69BBF208 (--_ECProgressDialog@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CProgressDialog::Release(CProgressDialog *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    CProgressDialog::`vector deleting destructor'(this, 1);
  return v1;
}
