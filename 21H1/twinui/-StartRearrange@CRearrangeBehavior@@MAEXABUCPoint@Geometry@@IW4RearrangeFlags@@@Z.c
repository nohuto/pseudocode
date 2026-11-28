/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102AFF00
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102B7990 (-StartRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z @ 0x102AF1FF (--$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z @ 0x102B0140 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AAEXH@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 */

void __thiscall CRearrangeBehavior::StartRearrange(int *this, int *a2, int a3, char a4)
{
  void *v5; // eax
  int v6; // eax
  int (__thiscall *v7)(int *, HWND *, int); // esi
  int *v8; // eax
  ULONGLONG TickCount64; // rax
  float *v10; // ecx
  DirectUI::Element *v11; // ecx
  int v12; // eax
  int v13; // [esp+Ch] [ebp-8Ch]
  struct DirectUI::Element *v14; // [esp+10h] [ebp-88h]
  HWND *v15; // [esp+14h] [ebp-84h]
  HWND hWnd[2]; // [esp+1Ch] [ebp-7Ch] BYREF
  _BYTE v17[4]; // [esp+24h] [ebp-74h] BYREF
  int v18; // [esp+28h] [ebp-70h]
  int v19; // [esp+38h] [ebp-60h]
  int v20; // [esp+3Ch] [ebp-5Ch]
  int v21; // [esp+40h] [ebp-58h]
  int v22; // [esp+44h] [ebp-54h]
  char v23; // [esp+48h] [ebp-50h]
  char v24; // [esp+49h] [ebp-4Fh]
  int v25; // [esp+4Ch] [ebp-4Ch]
  int v26; // [esp+50h] [ebp-48h]
  _BYTE v27[4]; // [esp+54h] [ebp-44h] BYREF
  int v28; // [esp+58h] [ebp-40h]
  DirectUI::Element *v29; // [esp+7Ch] [ebp-1Ch]
  int v30; // [esp+80h] [ebp-18h]
  tagRECT Rect; // [esp+84h] [ebp-14h] BYREF

  if ( !a3 && (a4 & 1) != 0 && DUI_GetElementRootHWND(v14, v15) >= 0 && GetWindowRect(hWnd[0], &Rect) )
  {
    *((_BYTE *)this + 108) = 1;
    ClipCursor(&Rect);
  }
  v5 = element_cast<DirectUI::TouchButton>((void *)this[7]);
  if ( v5 )
    DirectUI::TouchButton::CancelClick(v5, 0);
  v6 = *this;
  v13 = this[7];
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  v7 = *(int (__thiscall **)(int *, HWND *, int))(v6 + 104);
  *((_BYTE *)this + 33) = 1;
  *((_WORD *)this + 48) = 0;
  v8 = (int *)v7(this, hWnd, v13);
  this[19] = *v8;
  this[20] = v8[1];
  TickCount64 = GetTickCount64();
  v10 = (float *)this[6];
  *((_QWORD *)this + 11) = TickCount64;
  DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v10, v10[2]);
  v11 = (DirectUI::Element *)this[7];
  v28 = RearrangeEvent::Rearrange;
  v29 = v11;
  v30 = 2;
  DirectUI::Element::FireEvent(v11, (struct DirectUI::Event *)v27, 1, 0);
  v18 = RearrangeEvent::Rearrange;
  v25 = this[7];
  v19 = this[19];
  v20 = this[20];
  v21 = *a2;
  v22 = a2[1];
  v24 = *((_BYTE *)this + 32);
  v12 = *this;
  v26 = 3;
  v23 = 0;
  (*(void (__thiscall **)(int *, _BYTE *))(v12 + 100))(this, v17);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)this, 20026);
}
