/*
 * XREFs of ?_PathExeExists@@YGJPAG@Z @ 0x69960452
 * Callers:
 *     ?_EvaluateRelative@@YGJPBGPAGK@Z @ 0x698E061C (-_EvaluateRelative@@YGJPBGPAGK@Z.c)
 *     ?_PathFindInFolder@@YGJABU_GUID@@PBGPAGI@Z @ 0x698E06D9 (-_PathFindInFolder@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 *     ?_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z @ 0x69A72608 (-_EvaluateUnquotedSpaces@@YGJPBGHJPAGKPAPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _PathExeExists(const WCHAR *this)
{
  int v2; // esi
  _BYTE v4[4]; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147221003;
  if ( !PathIsUNCServerShareW(this) && PathFileExistsDefExtAndAttributesW(this, 111, v4) && (v4[0] & 0x10) == 0 )
    return 0;
  return v2;
}
