/*
 * XREFs of ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038FF00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000A76C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038F480 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall ProgressTile::OnEvent(ProgressTile *this, struct DirectUI::Event *a2)
{
  __int64 v4; // r8
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v6[2])(char *); // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]

  v6[0] = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, v6) && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 118) )
    {
      *((_DWORD *)this + 118) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_RunningShareEntry_Expand,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v6);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  else
  {
    v6[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a2 + 1, v6) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"eErrorCancel") )
      {
        *((_BYTE *)a2 + 16) = 1;
        v6[1] = (__int64 (__fastcall *)(char *))ProgressTile::Canceled;
        v6[0] = (__int64 (__fastcall *)(char *))this;
        v7 = 0LL;
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v6, 1, 0);
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    AnimatedTouchButton::OnEvent(this, a2);
}
