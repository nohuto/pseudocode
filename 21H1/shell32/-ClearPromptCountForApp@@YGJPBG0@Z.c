/*
 * XREFs of ?ClearPromptCountForApp@@YGJPBG0@Z @ 0x69992BA4
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHCreateAssocHandler@16 @ 0x69ABBE10 (_SHCreateAssocHandler@16.c)
 */

void *__fastcall ClearPromptCountForApp(int a1, int a2)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, GUID *, void **); // edi
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  void *v12; // [esp+10h] [ebp-18h] BYREF
  void *v13[4]; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v12 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v4 = (void *)SHCreateAssocHandler(64, a1, a2, &v12);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v13[0] = 0;
    LOBYTE(v14) = 1;
    v6 = v12;
    v7 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v12;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
    v5 = (void *)v7(v7, v6, &_GUID_2ad6d87e_5a40_400c_a06f_e25378b17013, v13);
    if ( (int)v5 >= 0
      && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v13[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)v13[0] + 12),
                         v13[0],
                         0),
          (int)v5 >= 0) )
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v5,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v4,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v5;
}
