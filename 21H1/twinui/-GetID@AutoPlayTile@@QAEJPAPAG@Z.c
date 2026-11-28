/*
 * XREFs of ?GetID@AutoPlayTile@@QAEJPAPAG@Z @ 0x101CB382
 * Callers:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z @ 0x101CDA2E (-_TileFromID@CAutoPlayHandlerChooser@@AAEPAVAutoPlayTile@@PBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall AutoPlayTile::GetID(AutoPlayTile *this, unsigned __int16 **a2)
{
  int v2; // edx
  int result; // eax
  unsigned __int16 *v4; // edx
  _WORD *v5; // ecx

  v2 = *((_DWORD *)this + 66);
  result = -2147023728;
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v2 + 16))(
             *(_DWORD *)(*(_DWORD *)v2 + 16),
             v2,
             a2);
  v4 = (unsigned __int16 *)*((_DWORD *)this + 72);
  if ( v4 )
  {
    v5 = (_WORD *)*((_DWORD *)this + 72);
    while ( *v5++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v4, v5 - (v4 + 1), v5 - (v4 + 1), a2);
  }
  return result;
}
