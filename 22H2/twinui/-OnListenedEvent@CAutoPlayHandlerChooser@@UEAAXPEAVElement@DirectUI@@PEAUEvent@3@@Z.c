/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180169AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000A76C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016A3AC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18016B578 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct DirectUI::IClassInfo *v5; // rbx
  struct AutoPlayTile *v6; // rbx
  bool v7; // zf
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  int v19; // edx
  DirectUI::Element *v20; // rcx
  __int64 (__fastcall *v21)(char *); // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v21 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v21)
    || (v21 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a3 + 1, &v21)) )
  {
    v5 = AutoPlayTile::s_pClassInfo;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)*a3 + 280LL))(*a3) == v5 )
    {
      v6 = *a3;
      v7 = *((_DWORD *)*a3 + 98) == 0;
      *((_DWORD *)*a3 + 99) = 1;
      if ( v7 )
      {
        CAutoPlayHandlerChooser::SelectTile((CAutoPlayHandlerChooser *)this, v6);
      }
      else
      {
        LODWORD(v21) = 0;
        v8 = this[26];
        if ( !v8
          || (*(int (__fastcall **)(DirectUI::Element *, __int64 (__fastcall **)(char *)))(*(_QWORD *)v8 + 352LL))(
               v8,
               &v21) >= 0 )
        {
          DirectUI::Element::SetEnabled(v6, 0);
          v9 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(this[29], v9);
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9981LL, (__int64)&pv) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            v11 = StrToID(L"eRecommendedGroupTitle");
            v12 = DirectUI::Element::FindDescendent(this[29], v11);
            if ( v12 )
            {
              DirectUI::Element::SetLayoutPos(v12, -3);
              v13 = StrToID(L"eOtherGroupTitle");
              v14 = DirectUI::Element::FindDescendent(this[29], v13);
              if ( v14 )
              {
                DirectUI::Element::SetLayoutPos(v14, -3);
                v15 = StrToID(L"eOtherGroupItems");
                v16 = DirectUI::Element::FindDescendent(this[29], v15);
                if ( v16 )
                {
                  DirectUI::Element::SetLayoutPos(v16, -3);
                  v17 = StrToID(L"eGeneralGroupItems");
                  v18 = DirectUI::Element::FindDescendent(this[29], v17);
                  if ( v18 )
                  {
                    DirectUI::Element::SetLayoutPos(v18, -3);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v19);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v20 = this[26];
          if ( v20 )
            (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v20 + 360LL))(v20, (unsigned int)v21);
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
