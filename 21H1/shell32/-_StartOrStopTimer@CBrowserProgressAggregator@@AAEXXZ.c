/*
 * XREFs of ?_StartOrStopTimer@CBrowserProgressAggregator@@AAEXXZ @ 0x69902B33
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z @ 0x6990293C (-Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z.c)
 *     ?UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x69902A0F (-UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AAEXXZ @ 0x69BBD752 (-_ClearProgressData@CBrowserProgressAggregator@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CBrowserProgressAggregator::_StartOrStopTimer(CBrowserProgressAggregator *this)
{
  int v2; // edi
  int v3; // eax
  UINT_PTR v4; // [esp-4h] [ebp-Ch]

  v2 = 0;
  v3 = *((_DWORD *)this + 11);
  if ( *((_DWORD *)this + 12) )
  {
    if ( v3 )
      return;
    v2 = 1;
    SetTimer(*((HWND *)this + 10), 0x12C00000001uLL, 0, (TIMERPROC)HIDWORD(v4));
    goto LABEL_4;
  }
  if ( v3 )
  {
    LODWORD(v4) = 1;
    KillTimer(*((HWND *)this + 10), v4);
LABEL_4:
    *((_DWORD *)this + 11) = v2;
  }
}
