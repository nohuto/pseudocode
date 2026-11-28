/*
 * XREFs of ?_UpdateMainView@SharingUI@@AAEXXZ @ 0x103802CB
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 */

void __thiscall SharingUI::_UpdateMainView(SharingUI *this)
{
  int v2; // eax
  int v3; // ecx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // eax
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 35) + 20))(
         *(_DWORD *)(**((_DWORD **)this + 35) + 20),
         *((_DWORD *)this + 35),
         &v8);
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
    v2 = DirectUI::Element::SetLayoutPos(Descendent, -3);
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
  SharingUI::_ConvertHResultIntoUserMessage(this, v3, v2, 0, 1u);
}
