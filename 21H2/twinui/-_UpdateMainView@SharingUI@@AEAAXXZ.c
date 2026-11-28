/*
 * XREFs of ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180397320
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393DA0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180394F40 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18039688C (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 */

void __fastcall SharingUI::_UpdateMainView(SharingUI *this)
{
  signed int v2; // eax
  int v3; // edx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &v8);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( !v8 )
    return;
  if ( v8 == 1 )
  {
    v4 = StrToID(L"eGlyph");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v2 = DirectUI::Element::SetVisible(Descendent, 0);
    if ( v2 < 0 )
      goto LABEL_9;
    DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v2 < 0 )
      goto LABEL_9;
    v6 = StrToID(L"eSelectorButton");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    v2 = DirectUI::Element::SetEnabled(v7, 0);
  }
  if ( v2 >= 0 )
  {
    SharingUI::_SelectSharableItem(this, 0);
    return;
  }
LABEL_9:
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v3, v2, 0LL, 1u);
}
