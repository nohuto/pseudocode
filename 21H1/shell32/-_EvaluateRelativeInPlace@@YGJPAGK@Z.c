/*
 * XREFs of ?_EvaluateRelativeInPlace@@YGJPAGK@Z @ 0x698E05D0
 * Callers:
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 * Callees:
 *     ?_EvaluateRelative@@YGJPBGPAGK@Z @ 0x698E061C (-_EvaluateRelative@@YGJPBGPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall _EvaluateRelativeInPlace(const WCHAR *this)
{
  const unsigned __int16 *v1; // ecx
  HRESULT v2; // esi
  unsigned __int16 *v4; // [esp+0h] [ebp-10h]
  unsigned int v5; // [esp+4h] [ebp-Ch]
  LPWSTR ppwsz; // [esp+8h] [ebp-8h] BYREF

  v2 = SHStrDupW(this, &ppwsz);
  if ( v2 >= 0 )
  {
    v2 = _EvaluateRelative(v1, v4, v5);
    CoTaskMemFree(ppwsz);
  }
  return v2;
}
