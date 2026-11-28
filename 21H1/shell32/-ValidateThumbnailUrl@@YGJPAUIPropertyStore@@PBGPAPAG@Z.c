/*
 * XREFs of ?ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69BE20F3
 * Callers:
 *     ?CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A6FF0 (-CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB (-ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z.c)
 *     ?ConvertUriToPath@@YGJPAUIUri@@PAPAG@Z @ 0x69BE1714 (-ConvertUriToPath@@YGJPAUIUri@@PAPAG@Z.c)
 */

HRESULT __userpurge ValidateThumbnailUrl@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IPropertyStore *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  HRESULT Uri; // esi
  unsigned int v7; // kr00_4
  DWORD_PTR v9; // [esp-8h] [ebp-3Ch]
  LPARAM v10; // [esp-4h] [ebp-38h]
  LPARAM v11; // [esp-4h] [ebp-38h]
  IUri **v12; // [esp+0h] [ebp-34h]
  struct IUri **v13; // [esp+4h] [ebp-30h]
  unsigned int v15; // [esp+14h] [ebp-20h] BYREF
  IUri v16; // [esp+18h] [ebp-1Ch] BYREF
  LPCWCH lpString1; // [esp+1Ch] [ebp-18h] BYREF
  void *v18[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  v18[0] = 0;
  a3->lpVtbl = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  HIDWORD(v9) = v18;
  LODWORD(v9) = 0;
  Uri = CreateUri(a1, 0x14B84u, v9, v12);
  if ( Uri >= 0 )
  {
    Uri = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18[0] + 96))(
            *(_DWORD *)(*(_DWORD *)v18[0] + 96),
            v18[0],
            &v15);
    if ( Uri >= 0 )
    {
      if ( v15 == 11 || v15 == 2 )
      {
        v7 = wcslen(a1);
        Uri = _AllocStringWorker<CTCoAllocPolicy>(a1, v7, v7, (char **)a3);
      }
      else
      {
        lpString1 = 0;
        LOBYTE(v19) = 1;
        Uri = (*(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)v18[0] + 76))(
                *(_DWORD *)(*(_DWORD *)v18[0] + 76),
                v18[0],
                &lpString1);
        if ( Uri >= 0 )
        {
          LODWORD(v10) = 0;
          if ( CompareStringEx(&pszSubIdList, 1u, lpString1, -1, L"ms-appdata", -1, 0, 0, v10) == 2
            || (LODWORD(v11) = 0, CompareStringEx(&pszSubIdList, 1u, lpString1, -1, L"ms-appx", -1, 0, 0, v11) == 2) )
          {
            v16.__vftable = 0;
            LOBYTE(v19) = 2;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
            Uri = ConvertMSUriToFileUri(
                    (int)v18[0],
                    a2,
                    (struct IPropertyStore *)lpString1,
                    &v16,
                    (unsigned __int16 *)HIDWORD(v11),
                    v13);
            if ( Uri >= 0 )
              Uri = ConvertUriToPath((int)v16.__vftable, (char **)a3);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
          }
          else
          {
            Uri = -2147024809;
          }
        }
        SysFreeString((BSTR)lpString1);
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  return Uri;
}
