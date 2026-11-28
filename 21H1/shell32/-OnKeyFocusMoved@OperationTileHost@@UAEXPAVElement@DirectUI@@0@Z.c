/*
 * XREFs of ?OnKeyFocusMoved@OperationTileHost@@UAEXPAVElement@DirectUI@@0@Z @ 0x69B1F660
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall OperationTileHost::OnKeyFocusMoved(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *ImmediateChild; // ebx
  DirectUI::Element *v6; // esi
  DirectUI::Element *v7; // ecx
  char v8; // cl
  DirectUI::Element *Descendent; // [esp+14h] [ebp-4Ch]
  DirectUI::Element *v11; // [esp+18h] [ebp-48h] BYREF
  int v12; // [esp+1Ch] [ebp-44h]
  bool v13; // [esp+2Ch] [ebp-34h]
  int v14; // [esp+34h] [ebp-2Ch]
  char v15; // [esp+38h] [ebp-28h]
  _DWORD v16[6]; // [esp+3Ch] [ebp-24h] BYREF
  __int16 v17; // [esp+54h] [ebp-Ch]
  int v18; // [esp+58h] [ebp-8h]

  v4 = StrToID(L"eltTileArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
  ImmediateChild = 0;
  v6 = 0;
  if ( DirectUI::Element::IsDescendent(Descendent, a2) )
    ImmediateChild = DirectUI::Element::GetImmediateChild(Descendent, a2);
  if ( DirectUI::Element::IsDescendent(Descendent, a3) )
  {
    v7 = this[42];
    if ( v7 )
    {
      DirectUI::Element::RemoveListener(v7, (struct DirectUI::IElementListener *)(this + 41));
      this[42] = 0;
    }
    if ( a3 )
    {
      this[42] = a3;
      if ( (int)DirectUI::Element::AddListener(a3, (struct DirectUI::IElementListener *)(this + 41)) < 0 )
        this[42] = 0;
    }
    v6 = DirectUI::Element::GetImmediateChild(Descendent, a3);
  }
  v12 = 0;
  v8 = 0;
  if ( ImmediateChild && ImmediateChild != v6 )
  {
    v12 = NotifyTileLostFocusUID;
    v11 = ImmediateChild;
    v13 = a3 == 0;
    v14 = 14;
    v15 = 0;
    DirectUI::Element::FireEvent(ImmediateChild, (struct DirectUI::Event *)&v11, 1, 0);
    v8 = 1;
  }
  if ( v6 && ImmediateChild != v6 )
  {
    v16[0] = v6;
    if ( v8 )
    {
      LOBYTE(v17) = 0;
      HIBYTE(v17) = v15;
    }
    else
    {
      v17 = 1;
    }
    if ( v8 )
      v18 = v14;
    else
      v18 = 14;
    v16[1] = NotifyTileReceivedFocusUID;
    v16[5] = a3;
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v16, 1, 0);
  }
}
