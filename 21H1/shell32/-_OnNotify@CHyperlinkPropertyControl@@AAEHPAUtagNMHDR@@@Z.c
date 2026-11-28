/*
 * XREFs of ?_OnNotify@CHyperlinkPropertyControl@@AAEHPAUtagNMHDR@@@Z @ 0x69B0E9CB
 * Callers:
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69B0F4F0 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CustomDrawText@CHyperlinkPropertyControl@@UAGJPAUHDC__@@PBGHPAUtagRECT@@IH@Z @ 0x69B0D030 (-CustomDrawText@CHyperlinkPropertyControl@@UAGJPAUHDC__@@PBGHPAUtagRECT@@IH@Z.c)
 */

int __thiscall CHyperlinkPropertyControl::_OnNotify(CHyperlinkPropertyControl *this, struct tagNMHDR *a2)
{
  int v3; // edx

  if ( LODWORD(a2->idFrom) == -24 )
  {
    CHyperlinkPropertyControl::CustomDrawText(
      (CHyperlinkPropertyControl *)((char *)this + 204),
      (HDC)HIDWORD(a2->idFrom),
      (LPCWSTR)a2->code,
      *(&a2->code + 1),
      (LPRECT)a2[1].hwndFrom,
      *((_DWORD *)&a2[1].hwndFrom + 1),
      a2[1].idFrom);
  }
  else
  {
    if ( LODWORD(a2->idFrom) != -4 && LODWORD(a2->idFrom) != -2 )
      return 0;
    v3 = *((_DWORD *)this + 10);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v3 + 36))(
        *(_DWORD *)(*(_DWORD *)v3 + 36),
        v3,
        &a2[1].hwndFrom + 1);
  }
  return 1;
}
