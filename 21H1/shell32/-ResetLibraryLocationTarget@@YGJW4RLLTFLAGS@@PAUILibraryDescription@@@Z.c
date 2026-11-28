/*
 * XREFs of ?ResetLibraryLocationTarget@@YGJW4RLLTFLAGS@@PAUILibraryDescription@@@Z @ 0x69A93381
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YGXXZ @ 0x69A94E2B (-_UpdateSIDsOnLibraries@@YGXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall ResetLibraryLocationTarget(int a1, int a2)
{
  void *v3; // esi
  unsigned int i; // edi
  int (__thiscall *v6)(_DWORD, int, unsigned int, void **); // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  unsigned int v11; // [esp+10h] [ebp-18h] BYREF
  void *v12[4]; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)a2 + 44))(
                 *(_DWORD *)(*(_DWORD *)a2 + 44),
                 a2,
                 12,
                 12);
  if ( (int)v3 < 0
    || (v3 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 52))(
                       *(_DWORD *)(*(_DWORD *)a2 + 52),
                       a2,
                       &v11),
        (int)v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
      v3,
      v8,
      v9,
      v10);
    return v3;
  }
  else
  {
    for ( i = 0; i < v11; ++i )
    {
      v12[0] = 0;
      v13 = 0;
      v6 = *(int (__thiscall **)(_DWORD, int, unsigned int, void **))(*(_DWORD *)a2 + 56);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
      if ( v6(v6, a2, i, v12) >= 0 )
      {
        v7 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12[0] + 108))(
                       *(_DWORD *)(*(_DWORD *)v12[0] + 108),
                       v12[0]);
        if ( (int)v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
            v7,
            v8,
            v9,
            v10);
      }
      v13 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
    }
    return 0;
  }
}
