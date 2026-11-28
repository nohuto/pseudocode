/*
 * XREFs of ?IsUsingPositioner@CGlobalRudeWindowManager@@AAE_NPAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x100A7512
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 *     _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7 (_lambda_3e05b711d0f7a4ffc813b3209c0926fb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

bool __thiscall CGlobalRudeWindowManager::IsUsingPositioner(_DWORD *this, int a2, int a3)
{
  int v3; // edi
  bool v4; // bl
  int v5; // ecx
  int v6; // edx
  int v8; // esi
  int v9; // [esp+10h] [ebp-14h] BYREF
  _DWORD v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v10[0] = 0;
  v11 = 1;
  v9 = 0;
  v3 = this[118];
  v4 = v3
    && (*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v3 + 24))(
         *(_DWORD *)(*(_DWORD *)v3 + 24),
         v3,
         a2,
         v10) >= 0
    && (v8 = v10[0],
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v9),
        (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 132))(*(_DWORD *)(*(_DWORD *)v8 + 132), v8, &v9) >= 0)
    && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12), v9) == a3;
  LOBYTE(v11) = 0;
  v5 = v9;
  if ( v9 )
  {
    v9 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v11 = -1;
  v6 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
