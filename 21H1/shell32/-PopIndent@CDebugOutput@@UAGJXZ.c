/*
 * XREFs of ?PopIndent@CDebugOutput@@UAGJXZ @ 0x69A43BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDebugOutput::PopIndent(CDebugOutput *this)
{
  int result; // eax
  int v2; // ecx
  int v3; // ecx

  result = -2147467259;
  v2 = *((_DWORD *)this + 2);
  if ( v2 > 0 )
  {
    result = 0;
    v3 = v2 - 1;
    *((_DWORD *)this + 2) = v3;
    *((_WORD *)this + v3 + 6) = 0;
  }
  return result;
}
