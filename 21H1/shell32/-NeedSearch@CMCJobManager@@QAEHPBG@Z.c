/*
 * XREFs of ?NeedSearch@CMCJobManager@@QAEHPBG@Z @ 0x69C3D5D4
 * Callers:
 *     ?StartComplete@CMultiComplete@@UAGJPBG@Z @ 0x69C3DCE0 (-StartComplete@CMultiComplete@@UAGJPBG@Z.c)
 *     ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02 (-StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMCJobManager::NeedSearch(CMCJobManager *this, const unsigned __int16 *psz1)
{
  int result; // eax

  if ( !*((_DWORD *)this + 8) )
    return 1;
  result = StrCmpIW(psz1, *((PCWSTR *)this + 8));
  if ( result )
    return 1;
  return result;
}
