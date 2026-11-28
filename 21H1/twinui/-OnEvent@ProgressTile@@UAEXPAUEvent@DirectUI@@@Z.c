/*
 * XREFs of ?OnEvent@ProgressTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037B140
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037AA00 (-OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 */

void __thiscall ProgressTile::OnEvent(ProgressTile *this, struct DirectUI::Event *a2)
{
  ProgressTile *v2; // esi
  int v3; // ecx
  unsigned __int16 ID; // si
  bool v5; // zf
  int v7; // [esp+10h] [ebp-1Ch] BYREF
  ProgressTile *v8; // [esp+14h] [ebp-18h] BYREF
  _DWORD v9[4]; // [esp+18h] [ebp-14h] BYREF

  v2 = this;
  v7 = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_DWORD *)a2 + 1, &v7) && *((_DWORD *)a2 + 3) == 4 )
  {
    if ( *((_DWORD *)a2 + 6) == *((_DWORD *)v2 + 83) )
    {
      *((_DWORD *)v2 + 83) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&Share_RunningShareEntry_Expand,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v9);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  else
  {
    v7 = DirectUI::TouchButton::Click;
    if ( operator==((_DWORD *)a2 + 1, &v7) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      v5 = ID == (unsigned __int16)StrToID(L"eErrorCancel");
      v2 = this;
      if ( v5 )
      {
        *((_BYTE *)a2 + 8) = 1;
        memset(&v9[1], 0, 12);
        v9[0] = ProgressTile::Canceled;
        v8 = this;
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)&v8, 1, 0);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    AnimatedTouchButton::OnEvent(v2, a2);
}
