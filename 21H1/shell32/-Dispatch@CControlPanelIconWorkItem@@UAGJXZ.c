/*
 * XREFs of ?Dispatch@CControlPanelIconWorkItem@@UAGJXZ @ 0x69BF02C0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementSharedIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z @ 0x698AE15E (-DUI_SetElementSharedIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z.c)
 */

int __stdcall CControlPanelIconWorkItem::Dispatch(CControlPanelIconWorkItem *this)
{
  int v1; // edi
  int v2; // eax
  int v3; // ecx
  int v4; // eax

  v1 = 0;
  v2 = *((_DWORD *)this + 13);
  if ( v2 && *((_BYTE *)this + 57) )
  {
    v3 = *((_DWORD *)this + 12);
    if ( *((_BYTE *)this + 56) )
      *(_DWORD *)(v3 + 2064) = v2;
    else
      *(_DWORD *)(v3 + 2068) = v2;
    v4 = DUI_SetElementSharedIcon(*((DirectUI::Element **)this + 11), *((HICON *)this + 13));
    *((_DWORD *)this + 13) = 0;
    v1 = v4;
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 11),
      (CControlPanelIconWorkItem *)((char *)this + 40));
    *((_BYTE *)this + 57) = 0;
  }
  return v1;
}
