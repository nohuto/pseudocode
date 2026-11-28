/*
 * XREFs of ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x1030D0AD
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1031137B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x1030A0F6 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x1030CA90 (-HasScript@CScriptAutoDetection@@QAEJPBG0@Z.c)
 */

int __thiscall CWordMatch::Initialize(CWordMatch *this, WCHAR *pszText, unsigned int a3, unsigned int a4)
{
  unsigned int v6; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  *((_DWORD *)this + 135) = a3;
  *((_DWORD *)this + 136) = a4;
  if ( a3 == 1042
    && !CScriptAutoDetection::HasScript(
          (CScriptAutoDetection *)&g_scriptAutoDetection,
          pszText,
          (const unsigned __int16 *)this) )
  {
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
      (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
      pszText,
      (unsigned __int16 **)this + 132);
  }
  return StringCchCopyW(260, (char *)this + 8, (unsigned __int16 *)pszText, v6, savedregs);
}
