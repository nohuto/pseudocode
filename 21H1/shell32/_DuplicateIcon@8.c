/*
 * XREFs of _DuplicateIcon@8 @ 0x6995C5F0
 * Callers:
 *     ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE (-CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HICON __stdcall DuplicateIcon(HINSTANCE hInst, HICON hIcon)
{
  HICON v2; // esi
  ICONINFO piconinfo; // [esp+0h] [ebp-18h] BYREF

  if ( !GetIconInfo(hIcon, &piconinfo) )
    return 0;
  v2 = CreateIconIndirect(&piconinfo);
  DeleteObject(piconinfo.hbmMask);
  DeleteObject(piconinfo.hbmColor);
  return v2;
}
