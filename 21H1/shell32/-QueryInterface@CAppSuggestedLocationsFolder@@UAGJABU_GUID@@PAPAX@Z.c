/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69945C30
 * Callers:
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF2C0 (-QueryInterface@CAppSuggestedLocationsFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF2D0 (-QueryInterface@CAppSuggestedLocationsFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF2E0 (-QueryInterface@CControlPanelFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AF2F0 (-QueryInterface@CControlPanelFolder@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppSuggestedLocationsFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AF300 (-QueryInterface@CAppSuggestedLocationsFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AF310 (-QueryInterface@CControlPanelFolder@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AF560 (-QueryInterface@CControlPanelFolder@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699AF570 (-QueryInterface@CControlPanelFolder@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelFolder@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699AF580 (-QueryInterface@CControlPanelFolder@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z @ 0x69945C60 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAppSuggestedLocationsFolder::QueryInterface(
        CAppSuggestedLocationsFolder *this,
        const struct _GUID *Buf1,
        void **ppv)
{
  CAggregatedUnknown::CUnkInner *v3; // ecx
  int (__stdcall *v4)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // esi

  v3 = (CAggregatedUnknown::CUnkInner *)*((_DWORD *)this + 3);
  v4 = **(int (__stdcall ***)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))v3;
  if ( v4 == CAggregatedUnknown::CUnkInner::QueryInterface )
    return CAggregatedUnknown::CUnkInner::QueryInterface(v3, Buf1, ppv);
  else
    return ((int (__thiscall *)(_DWORD, CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v4)(
             **(_DWORD **)v3,
             v3,
             Buf1,
             ppv);
}
