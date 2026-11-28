/*
 * XREFs of ?GetHomeGroupingFromShellItem@FileExplorerTelemetry@@CGJPAUIShellItem@@PAW4HomeGrouping@1@@Z @ 0x69A3EEBB
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall FileExplorerTelemetry::GetHomeGroupingFromShellItem(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **),
        _DWORD *a2)
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v5; // eax
  int v6; // esi
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, int, GUID *, void **); // edi
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-38h]
  const char *v12; // [esp+4h] [ebp-34h]
  int v13; // [esp+8h] [ebp-30h]
  PROPVARIANT pvar; // [esp+10h] [ebp-28h] BYREF
  void *v15; // [esp+20h] [ebp-18h] BYREF
  void *v16[4]; // [esp+24h] [ebp-14h] BYREF
  int v17; // [esp+34h] [ebp-4h]

  *a2 = 0;
  v15 = 0;
  v17 = 0;
  v4 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  v5 = (void *)v4(v4, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15);
  v6 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v16[0] = 0;
    LOBYTE(v17) = 1;
    v7 = v15;
    v8 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v15 + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
    v9 = (void *)v8(v8, v7, 8, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v16);
    v6 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      pvar.vt = 0;
      LOBYTE(v17) = 2;
      v6 = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)v16[0] + 20))(
             *(_DWORD *)(*(_DWORD *)v16[0] + 20),
             v16[0],
             PKEY_Home_Grouping,
             &pvar);
      if ( v6 >= 0 )
      {
        if ( pvar.vt )
        {
          if ( pvar.lVal == 1 )
          {
            *a2 = 1;
          }
          else if ( pvar.lVal == 2 )
          {
            *a2 = 2;
          }
        }
        v6 = 0;
      }
      PropVariantClear(&pvar);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h",
        v9,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\FileExplorerTelemetry.h",
      v5,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  return v6;
}
