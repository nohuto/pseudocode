/*
 * XREFs of ??$HNewAndZero@VAnimatedTouchButton@@@DirectUI@@YGPAVAnimatedTouchButton@@XZ @ 0x103768F2
 * Callers:
 *     ??$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103765CB (--$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<AnimatedTouchButton>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchButton *v1; // eax
  DirectUI::TouchButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 272;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::TouchButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::TouchButton::TouchButton(v1);
    *((_DWORD *)v2 + 64) = 0;
    *(_DWORD *)v2 = &AnimatedTouchButton::`vftable';
  }
  return v2;
}
