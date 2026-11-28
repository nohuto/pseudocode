/*
 * XREFs of ?_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69BE2254
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A6FF0 (-CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSI.c)
 *     ?Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69BE1AF0 (-Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_AddObjectParam_11 @ 0x69BE12C1 (BindCtx_AddObjectParam_11.c)
 */

HRESULT __userpurge _GetThumbnailHandlerAndStreamFromUrl@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        struct IStream **a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT BindCtx; // esi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, _DWORD, GUID *, GUID *, void **); // edi
  DWORD_PTR v13; // [esp-8h] [ebp-40h]
  IUri **v14; // [esp+0h] [ebp-38h]
  int v15; // [esp+18h] [ebp-20h] BYREF
  void *ppv; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v17; // [esp+20h] [ebp-18h] BYREF
  LPBC ppbc[4]; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  a3->lpVtbl = 0;
  *a5 = 0;
  ppbc[0] = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    v15 = 0;
    LOBYTE(v19) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
    HIDWORD(v13) = &v15;
    LODWORD(v13) = 0;
    if ( CreateUri(a1, 4u, v13, v14) < 0 )
      BindCtx = BindCtx_AddObjectParam_11(ppbc[0], a2);
    if ( BindCtx >= 0 )
    {
      ppv = 0;
      LOBYTE(v19) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      BindCtx = SHCreateItemFromParsingName(a1, ppbc[0], &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( BindCtx >= 0 )
      {
        v17 = 0;
        LOBYTE(v19) = 3;
        v10 = ppv;
        v11 = *(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, GUID *, void **))(*(_DWORD *)ppv + 12);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
        BindCtx = v11(
                    v11,
                    v10,
                    0,
                    &_GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
                    &_GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
                    &v17);
        if ( BindCtx >= 0 )
          BindCtx = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, struct IShellItem *, GUID *, struct IStream **))(*(_DWORD *)v17 + 16))(
                      *(_DWORD *)(*(_DWORD *)v17 + 16),
                      v17,
                      0,
                      &BHID_ThumbnailHandler,
                      a3,
                      &_GUID_e357fccd_a995_4576_b01f_234630154e96,
                      a5);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
  return BindCtx;
}
