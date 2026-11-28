/*
 * XREFs of ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180211690
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18012B630 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x180133888 (-_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180210ED8 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18021C374 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18037E2E0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x180472E60 (-OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapUrlToZone(const unsigned __int16 *a1, struct IUnknown *a2, unsigned int a3, unsigned int *a4)
{
  HRESULT v7; // ebx
  HRESULT v8; // eax
  void *v9; // rcx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 && a4 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(0LL, &IID_IInternetSecurityManager, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppvOut) >= 0
      || (v7 = CoCreateInstance(
                 &CLSID_InternetSecurityManager,
                 0LL,
                 1u,
                 &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                 &ppvOut),
          v7 >= 0) )
    {
      v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             a1,
             a4,
             a3);
      v9 = ppvOut;
      v7 = v8;
      ppvOut = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
