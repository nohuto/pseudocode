/*
 * XREFs of ?_PathGetArgsLikeCreateProcess@@YGPAGPBG@Z @ 0x69960400
 * Callers:
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall _PathGetArgsLikeCreateProcess(const WCHAR *this)
{
  PWSTR v2; // eax
  unsigned __int16 *result; // eax

  if ( *this == 34 )
    v2 = StrChrW(this + 1, 0x22u);
  else
    v2 = StrChrW(this, 0x20u);
  if ( !v2 )
    return (unsigned __int16 *)&this[wcslen(this)];
  result = v2 + 1;
  if ( *this == 34 && *result == 32 )
    ++result;
  return result;
}
