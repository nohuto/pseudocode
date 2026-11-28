/*
 * XREFs of ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AAEJPBG@Z @ 0x69ACF325 (-_SniffPath@CAutoPlayParams@@AAEJPBG@Z.c)
 *     ?_SniffPath@CProximityParams@@AAEJPBG@Z @ 0x69ACF3D0 (-_SniffPath@CProximityParams@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     BindCtx_AddObjectParam @ 0x69913F75 (BindCtx_AddObjectParam.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z @ 0x69A284F9 (-BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z.c)
 */

void *__fastcall GetShellFolder(const WCHAR *a1, void **a2)
{
  void *v4; // eax
  int v5; // ecx
  void *v6; // esi
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  LPITEMIDLIST v10; // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+0h] [ebp-28h]
  struct IBindCtx **v14; // [esp+4h] [ebp-24h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-18h] BYREF
  IBindCtx *pbc[4]; // [esp+14h] [ebp-14h] BYREF
  int v19; // [esp+24h] [ebp-4h]

  *a2 = 0;
  pbc[0] = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)pbc);
  v4 = (void *)BindCtx_AddSkipBindCtx(&CLSID_CDBurnFolder, pbc, v12, v14);
  v6 = v4;
  if ( (int)v4 >= 0 )
  {
    v7 = (void *)BindCtx_AddObjectParam(pbc[0], v5);
    v6 = v7;
    if ( (int)v7 >= 0 )
    {
      ppidl = 0;
      v8 = (void *)SHParseDisplayName(a1, pbc[0], &ppidl, 0, 0);
      v6 = v8;
      if ( (int)v8 >= 0 )
      {
        v9 = (void *)SHBindToObject(0, ppidl, pbc[0], &_GUID_000214e6_0000_0000_c000_000000000046, a2);
        v6 = v9;
        if ( (int)v9 >= 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp", v9, v13, v15, v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp", v8, v13, v15, v16);
      }
      LOBYTE(v19) = 1;
      v10 = ppidl;
      ppidl = 0;
      CoTaskMemFree(v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp", v7, v13, v15, v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autoplay.cpp", v4, v13, v15, v16);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)pbc);
  return v6;
}
