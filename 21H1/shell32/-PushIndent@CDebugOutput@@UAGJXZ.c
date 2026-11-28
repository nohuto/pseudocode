/*
 * XREFs of ?PushIndent@CDebugOutput@@UAGJXZ @ 0x69A43C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDebugOutput::PushIndent(CDebugOutput *this)
{
  int result; // eax
  unsigned int v2; // ecx

  result = -2147467259;
  v2 = *((_DWORD *)this + 2);
  if ( v2 < 0x103 )
  {
    *((_WORD *)this + v2 + 6) = 32;
    result = 0;
    *((_WORD *)this + ++*((_DWORD *)this + 2) + 6) = 0;
  }
  return result;
}
