/*
 * XREFs of ??1ProgressTile@@EAE@XZ @ 0x1037ADCA
 * Callers:
 *     ??_GProgressTile@@EAEPAXI@Z @ 0x1037AE20 (--_GProgressTile@@EAEPAXI@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ?FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z @ 0x10368972 (-FreeRunningShareInfo@@YGXPAURUNNING_SHARE_INFO@@@Z.c)
 */

void __thiscall ProgressTile::~ProgressTile(LPVOID *this)
{
  void **v2; // esi

  *this = &ProgressTile::`vftable';
  FreeRunningShareInfo(this + 68);
  v2 = (void **)this[82];
  this[82] = 0;
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v2);
    operator delete(v2[1]);
    operator delete(v2);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
