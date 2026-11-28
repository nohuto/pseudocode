/*
 * XREFs of sub_1804CCD20 @ 0x1804CCD20
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CE430 @ 0x1804CE430 (sub_1804CE430.c)
 *     sub_1804CE588 @ 0x1804CE588 (sub_1804CE588.c)
 */

__int64 __fastcall sub_1804CCD20(__int64 a1, __int64 a2, __int64 a3, HICON *a4, HICON *phiconSmall, UINT nIconSize)
{
  HRESULT inited; // ebx
  int v9; // eax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT ppropvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( phiconSmall )
    *phiconSmall = 0LL;
  if ( (int)sub_1804CE588(a1 - 8) < 0 )
    goto LABEL_17;
  if ( *(_WORD *)(a1 + 48) != 65 && *(_WORD *)(a1 + 72) != 65
    || (inited = sub_1804CE430(a1 - 8, a4, phiconSmall, nIconSize), inited < 0) )
  {
    if ( CoCreateInstance(&stru_1806705C0, 0LL, 0x17u, &stru_1806705B0, &ppv) < 0 )
      goto LABEL_17;
    inited = InitPropVariantFromStringAsVector(*(PCWSTR *)(a1 + 40), &ppropvar);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(LPVOID, PROPVARIANT *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &ppropvar,
                 &propvar);
      if ( inited >= 0 )
      {
        inited = PropVariantToString(&propvar, psz, 0x104u);
        if ( inited >= 0 )
        {
          v9 = PathParseIconLocationW(psz);
          inited = SHDefExtractIconW(psz, v9, 0, a4, phiconSmall, nIconSize);
        }
        PropVariantClear(&propvar);
      }
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( inited < 0 )
    {
LABEL_17:
      GetSystemDirectoryW(psz, 0x104u);
      PathCchAppend(psz, 0x104uLL, L"imageres.dll");
      return (unsigned int)SHDefExtractIconW(psz, -152, 0, a4, phiconSmall, nIconSize);
    }
  }
  return (unsigned int)inited;
}
