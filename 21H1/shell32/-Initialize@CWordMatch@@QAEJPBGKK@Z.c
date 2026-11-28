/*
 * XREFs of ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x69A5E96D
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x69A5E3F7 (-HasScript@CScriptAutoDetection@@QAEJPBG0@Z.c)
 */

int __thiscall CWordMatch::Initialize(CWordMatch *this, WCHAR *pszText, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  *((_DWORD *)this + 135) = a3;
  *((_DWORD *)this + 136) = a4;
  if ( a3 == 1042 && !CScriptAutoDetection::HasScript(&g_scriptAutoDetection, pszText, (const unsigned __int16 *)this) )
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
      &g_koreanDecomposition,
      pszText,
      (unsigned __int16 **)this + 132);
  return StringCchCopyW(260, (char *)this + 8, pszText, v6, savedregs);
}
