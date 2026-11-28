/*
 * XREFs of ??1?$CAutoHandle@PAUHBITMAP__@@@@QAE@XZ @ 0x102387F2
 * Callers:
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 * Callees:
 *     <none>
 */

void *__thiscall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **this)
{
  void *result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (void *)DeleteObject(result);
  return result;
}
