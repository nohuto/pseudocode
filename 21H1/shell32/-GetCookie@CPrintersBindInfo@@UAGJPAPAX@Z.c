/*
 * XREFs of ?GetCookie@CPrintersBindInfo@@UAGJPAPAX@Z @ 0x69A35C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPrintersBindInfo::GetCookie(CPrintersBindInfo *this, void **a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = (void *)*((_DWORD *)this + 4);
    return 0;
  }
  return result;
}
