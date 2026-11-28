/*
 * XREFs of ?_OnEditStyleChanged@CMVPEditControl@@AAEXXZ @ 0x69B3D082
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 */

void __thiscall CMVPEditControl::_OnEditStyleChanged(CMVPEditControl *this)
{
  int v2; // edx
  int v3; // edi
  int v4; // ecx
  size_t v5; // [esp+20h] [ebp-54h]
  int StackCookie; // [esp+30h] [ebp-44h]
  CMVPToken *StackCookie_4; // [esp+34h] [ebp-40h] BYREF
  _DWORD v8[6]; // [esp+38h] [ebp-3Ch] BYREF
  void *v9; // [esp+50h] [ebp-24h]

  v2 = *((_DWORD *)this + 59);
  if ( v2 )
  {
    v3 = 0;
    StackCookie = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 16))(
                    *(_DWORD *)(*(_DWORD *)v2 + 16),
                    *((_DWORD *)this + 59));
    if ( StackCookie > 0 )
    {
      do
      {
        LODWORD(v5) = 56;
        memset(v8, 0, v5);
        v4 = *((_DWORD *)this + 59);
        v8[0] = 56;
        if ( (*(int (__thiscall **)(_DWORD, int, int, _DWORD *, int))(*(_DWORD *)v4 + 24))(
               *(_DWORD *)(*(_DWORD *)v4 + 24),
               v4,
               v3,
               v8,
               1) >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, CMVPToken **))v9)(
                 **(_DWORD **)v9,
                 v9,
                 &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &StackCookie_4) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)StackCookie_4 + 10) + 16))(
              *(_DWORD *)(**((_DWORD **)StackCookie_4 + 10) + 16),
              *((_DWORD *)StackCookie_4 + 10),
              1,
              -1);
            CMVPToken::Release(StackCookie_4);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        ++v3;
      }
      while ( v3 < StackCookie );
    }
  }
}
