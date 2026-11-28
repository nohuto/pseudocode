/*
 * XREFs of ?CancelRearrange@CRearrangeBehavior@@MAEXXZ @ 0x102AF550
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ @ 0x102B7720 (-CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z @ 0x102B0140 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z.c)
 */

void __thiscall CRearrangeBehavior::CancelRearrange(CRearrangeBehavior *this)
{
  DirectUI::SimpleTimer *v2; // ecx
  DirectUI::Element *v3; // ecx
  int v4; // eax
  void (__thiscall *v5)(CRearrangeBehavior *, _BYTE *); // esi
  _BYTE v6[4]; // [esp+Ch] [ebp-4Ch] BYREF
  int v7; // [esp+10h] [ebp-48h]
  char v8; // [esp+25h] [ebp-33h]
  _BYTE v9[4]; // [esp+28h] [ebp-30h] BYREF
  int v10; // [esp+2Ch] [ebp-2Ch]
  int v11; // [esp+3Ch] [ebp-1Ch]
  int v12; // [esp+40h] [ebp-18h]
  int v13; // [esp+44h] [ebp-14h]
  int v14; // [esp+48h] [ebp-10h]
  char v15; // [esp+4Ch] [ebp-Ch]
  char v16; // [esp+4Dh] [ebp-Bh]
  int v17; // [esp+50h] [ebp-8h]
  int v18; // [esp+54h] [ebp-4h]

  if ( *((_BYTE *)this + 108) )
  {
    ClipCursor(0);
    *((_BYTE *)this + 108) = 0;
  }
  v2 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 6);
  *((_BYTE *)this + 33) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  DirectUI::SimpleTimer::Stop(v2);
  if ( *((_BYTE *)this + 73) )
  {
    ClipCursor(0);
    *((_BYTE *)this + 108) = 0;
    *((_BYTE *)this + 73) = 0;
  }
  if ( *((_BYTE *)this + 34) )
  {
    v3 = (DirectUI::Element *)*((_DWORD *)this + 7);
    v7 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    v8 = 0;
    DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v6, 1, 0);
    *((_BYTE *)this + 34) = 0;
  }
  v10 = RearrangeEvent::Rearrange;
  v17 = *((_DWORD *)this + 7);
  v16 = *((_BYTE *)this + 32);
  v4 = *(_DWORD *)this;
  v11 = 0;
  v12 = 0;
  v5 = *(void (__thiscall **)(CRearrangeBehavior *, _BYTE *))(v4 + 100);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v18 = 6;
  v5(this, v9);
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20027);
}
