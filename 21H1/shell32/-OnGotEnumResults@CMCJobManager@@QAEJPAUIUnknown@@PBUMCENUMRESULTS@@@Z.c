/*
 * XREFs of ?OnGotEnumResults@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@@Z @ 0x69C3D6D4
 * Callers:
 *     ?_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z @ 0x69C3E696 (-_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     ?StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3DE02 (-StartSearch@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z.c)
 */

int __thiscall CMCJobManager::OnGotEnumResults(
        CMCJobManager *this,
        struct IUnknown *a2,
        const struct MCENUMRESULTS *a3)
{
  int started; // edi
  unsigned __int16 *v4; // esi

  started = 0;
  *((_DWORD *)this + 10) = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v4 = (unsigned __int16 *)*((_DWORD *)this + 8);
    *((_DWORD *)this + 9) = 0;
    *((_DWORD *)this + 8) = 0;
    started = CMCJobManager::StartSearch(this, a2, a3, v4);
    CoTaskMemFree(v4);
  }
  return started;
}
