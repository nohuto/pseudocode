/*
 * XREFs of ?CompleteRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AF620
 * Callers:
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B7770 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z @ 0x102B0140 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z.c)
 */

void __thiscall CRearrangeBehavior::CompleteRearrange(
        CRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        bool a3)
{
  DirectUI::Element *v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // [esp+10h] [ebp-68h] BYREF
  int v8; // [esp+14h] [ebp-64h]
  _BYTE v9[4]; // [esp+18h] [ebp-60h] BYREF
  int v10; // [esp+1Ch] [ebp-5Ch]
  int v11; // [esp+2Ch] [ebp-4Ch]
  int v12; // [esp+30h] [ebp-48h]
  int v13; // [esp+34h] [ebp-44h]
  int v14; // [esp+38h] [ebp-40h]
  bool v15; // [esp+3Ch] [ebp-3Ch]
  char v16; // [esp+3Dh] [ebp-3Bh]
  int v17; // [esp+40h] [ebp-38h]
  int v18; // [esp+44h] [ebp-34h]
  _BYTE v19[4]; // [esp+48h] [ebp-30h] BYREF
  int v20; // [esp+4Ch] [ebp-2Ch]
  int v21; // [esp+5Ch] [ebp-1Ch]
  int v22; // [esp+60h] [ebp-18h]
  int v23; // [esp+64h] [ebp-14h]
  int v24; // [esp+68h] [ebp-10h]
  bool v25; // [esp+6Ch] [ebp-Ch]
  char v26; // [esp+6Dh] [ebp-Bh]
  int v27; // [esp+70h] [ebp-8h]
  int v28; // [esp+74h] [ebp-4h]

  if ( *((_BYTE *)this + 108) )
  {
    ClipCursor(0);
    *((_BYTE *)this + 108) = 0;
  }
  DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 6));
  if ( *((_BYTE *)this + 34) )
  {
    v4 = (DirectUI::Element *)*((_DWORD *)this + 7);
    v10 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    BYTE1(v12) = 0;
    DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v9, 1, 0);
    *((_BYTE *)this + 34) = 0;
  }
  (*(void (__thiscall **)(CRearrangeBehavior *, int *, _DWORD))(*(_DWORD *)this + 104))(
    this,
    &v7,
    *((_DWORD *)this + 7));
  if ( *((_BYTE *)this + 96) )
  {
    v10 = RearrangeEvent::Rearrange;
    v17 = *((_DWORD *)this + 7);
    v11 = v7;
    v12 = v8;
    v13 = *(_DWORD *)a2;
    v14 = *((_DWORD *)a2 + 1);
    v15 = a3;
    v16 = *((_BYTE *)this + 32);
    v5 = *(_DWORD *)this;
    v18 = 4;
    (*(void (__thiscall **)(CRearrangeBehavior *, _BYTE *))(v5 + 100))(this, v9);
  }
  v20 = RearrangeEvent::Rearrange;
  v27 = *((_DWORD *)this + 7);
  v21 = v7;
  v22 = v8;
  v23 = *(_DWORD *)a2;
  v24 = *((_DWORD *)a2 + 1);
  v25 = a3;
  v26 = *((_BYTE *)this + 32);
  v6 = *(_DWORD *)this;
  v28 = 5;
  (*(void (__thiscall **)(CRearrangeBehavior *, _BYTE *))(v6 + 100))(this, v19);
  *((_BYTE *)this + 33) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20028);
}
