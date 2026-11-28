/*
 * XREFs of ?Stat@CINIPropStg@@UEAAJPEAUtagSTATPROPSETSTG@@@Z @ 0x1800DECD0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CINIPropStg::Stat(CINIPropStg *this, struct tagSTATPROPSETSTG *a2)
{
  __int64 result; // rax

  memset_0(a2, 0, sizeof(struct tagSTATPROPSETSTG));
  result = 0LL;
  a2->fmtid = *(FMTID *)*((_QWORD *)this + 6);
  return result;
}
