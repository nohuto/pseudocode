/*
 * XREFs of ?GetLastWriteTime@CAutoplayHandler@@UAGJPAU_FILETIME@@@Z @ 0x69971FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutoplayHandler::GetLastWriteTime(CAutoplayHandler *this, struct _FILETIME *a2)
{
  *a2 = (struct _FILETIME)*((_QWORD *)this + 11);
  return 0;
}
