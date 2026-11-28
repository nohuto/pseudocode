/*
 * XREFs of ?_TerminateCurrentAndGetNextToken@@YGPBGPBG@Z @ 0x69BCE617
 * Callers:
 *     ?_ParseImagePropertyParameters@CObservableItem@@AAEJPBGPAW4IMAGE_STREAM_TYPE@@PAIPAW4WTS_FLAGS@@PA_N2@Z @ 0x69BCDB6D (-_ParseImagePropertyParameters@CObservableItem@@AAEJPBGPAW4IMAGE_STREAM_TYPE@@PAIPAW4WTS_FLAGS@@.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__thiscall _TerminateCurrentAndGetNextToken(const WCHAR *this)
{
  const unsigned __int16 *result; // eax

  result = StrStrIW(this, L":");
  if ( result )
    *result++ = 0;
  return result;
}
