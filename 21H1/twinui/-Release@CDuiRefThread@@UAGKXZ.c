/*
 * XREFs of ?Release@CDuiRefThread@@UAGKXZ @ 0x1035D640
 * Callers:
 *     ?Release@CDuiRefThread@@WBA@AGKXZ @ 0x10161200 (-Release@CDuiRefThread@@WBA@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDuiRefThread::Release(CDuiRefThread *this)
{
  return CRefThread::Release(this);
}
