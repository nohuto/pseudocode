/*
 * XREFs of ?GetHandler@AutoPlayTile@@QAEXPAPAUIAutoplayHandler@@@Z @ 0x101CB29A
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MAEJHPAPAUIAutoplayHandler@@@Z @ 0x101CB2D0 (-GetHandler@CAutoPlayHandlerChooser@@MAEJHPAPAUIAutoplayHandler@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50 (-SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z @ 0x101CBEC8 (-SelectTile@CAutoPlayHandlerChooser@@QAEXPAVAutoPlayTile@@@Z.c)
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MAEXPAK0@Z @ 0x101CCEC0 (-_CountHandlerTypes@CAutoPlayHandlerChooser@@MAEXPAK0@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MAEKHH@Z @ 0x101CCFF0 (-_CountHandlers@CAutoPlayHandlerChooser@@MAEKHH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall AutoPlayTile::GetHandler(AutoPlayTile *this, struct IAutoplayHandler **a2)
{
  struct IAutoplayHandler *v2; // ecx

  v2 = (struct IAutoplayHandler *)*((_DWORD *)this + 66);
  *a2 = v2;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, struct IAutoplayHandler *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
}
