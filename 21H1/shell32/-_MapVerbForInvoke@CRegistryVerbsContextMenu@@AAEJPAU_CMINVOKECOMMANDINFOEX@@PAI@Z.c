/*
 * XREFs of ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAI@Z @ 0x69904B8C
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z @ 0x6990453A (-_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z @ 0x69B1716D (-_FindIndex@CRegistryVerbsContextMenu@@AAEIPBG@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_MapVerbForInvoke(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int *a3)
{
  const unsigned __int16 *Verb; // eax
  LPCWSTR lpVerbW; // esi
  unsigned int Index; // eax
  int lpVerb_low; // [esp-4h] [ebp-Ch]

  if ( ((int)a2->lpVerb & 0xFFFF0000) != 0 )
  {
    lpVerbW = a2->lpVerbW;
    if ( lpVerbW )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(this, a2->lpVerbW);
      *a3 = Index;
      lpVerbW = Index != -1 ? lpVerbW : 0;
    }
  }
  else
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    *a3 = lpVerb_low;
    Verb = CRegistryVerbsContextMenu::_GetVerb((HDSA *)this, lpVerb_low);
    lpVerbW = Verb;
    if ( Verb )
      a2->lpVerbW = Verb;
  }
  return lpVerbW != 0 ? 0 : -2147023741;
}
