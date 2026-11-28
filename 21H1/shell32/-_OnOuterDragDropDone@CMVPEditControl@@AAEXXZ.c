/*
 * XREFs of ?_OnOuterDragDropDone@CMVPEditControl@@AAEXXZ @ 0x69B3D623
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D (-_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3BEF6 (-_GetTokenSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 */

void __thiscall CMVPEditControl::_OnOuterDragDropDone(CMVPEditControl *this)
{
  char v2; // al
  int v3; // esi
  LONG cpMin; // ebx
  int v5; // ecx
  size_t v6; // [esp-4h] [ebp-5Ch]
  struct _charrange v7; // [esp+10h] [ebp-48h] BYREF
  _DWORD v8[6]; // [esp+18h] [ebp-40h] BYREF
  void *v9; // [esp+30h] [ebp-28h]
  CMVPToken *v10; // [esp+50h] [ebp-8h] BYREF

  v2 = *((_BYTE *)this + 468);
  if ( (v2 & 2) == 0 )
  {
    v3 = *((_DWORD *)this + 66);
    *((_BYTE *)this + 468) = v2 | 2;
    v10 = (CMVPToken *)*((_DWORD *)this + 67);
    CMVPEditControl::_GetTokenSelRange((HWND *)this, &v7);
    cpMin = v7.cpMin;
    if ( v3 != v7.cpMin || v10 != (CMVPToken *)v7.cpMax )
    {
      while ( cpMin < v7.cpMax )
      {
        LODWORD(v6) = 56;
        memset(v8, 0, v6);
        v5 = *((_DWORD *)this + 59);
        v8[0] = 56;
        if ( (*(int (__thiscall **)(_DWORD, int, LONG, _DWORD *, int))(*(_DWORD *)v5 + 24))(
               *(_DWORD *)(*(_DWORD *)v5 + 24),
               v5,
               cpMin,
               v8,
               1) >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, CMVPToken **))v9)(
                 **(_DWORD **)v9,
                 v9,
                 &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v10) >= 0 )
          {
            *((_DWORD *)v10 + 6) = 1;
            CMVPToken::Release(v10);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        ++cpMin;
      }
    }
    *((_BYTE *)this + 468) &= ~2u;
  }
}
