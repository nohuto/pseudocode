/*
 * XREFs of ?_PropagateOnViewChange@CDefView@@AAEXKJ@Z @ 0x698F12E7
 * Callers:
 *     ?SetAdvise@CDefView@@UAGJKKPAUIAdviseSink@@@Z @ 0x698F1250 (-SetAdvise@CDefView@@UAGJKKPAUIAdviseSink@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CDefView::_PropagateOnViewChange(CDefView *this, unsigned int a2, int a3)
{
  unsigned int v3; // esi
  int v4; // edx
  int v5; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 150) & a2;
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 149);
    if ( v4 )
    {
      v5 = 0;
      if ( (*((_BYTE *)this + 604) & 4) != 0 )
      {
        *((_DWORD *)this + 149) = 0;
        *((_DWORD *)this + 151) = 0;
        *((_DWORD *)this + 150) = 0;
        v5 = v4;
      }
      v6 = v5;
      (*(void (__thiscall **)(_DWORD, int, unsigned int, int))(*(_DWORD *)v4 + 16))(
        *(_DWORD *)(*(_DWORD *)v4 + 16),
        v4,
        v3,
        -1);
      SafeRelease<IUnknown>(&v6);
    }
  }
}
