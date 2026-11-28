/*
 * XREFs of ?Release@CDuiRefThread@@UEAAKXZ @ 0x180366D10
 * Callers:
 *     ?Release@CDuiRefThread@@WCA@EAAKXZ @ 0x1800F2910 (-Release@CDuiRefThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
