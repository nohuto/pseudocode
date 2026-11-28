/*
 * XREFs of sub_1804CD7C0 @ 0x1804CD7C0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x1800BD930 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804CC77C @ 0x1804CC77C (sub_1804CC77C.c)
 *     sub_1804CEA14 @ 0x1804CEA14 (sub_1804CEA14.c)
 */

__int64 __fastcall sub_1804CD7C0(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  int v7; // edi
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-11h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-9h] BYREF

  v7 = -2147467262;
  v8 = 270LL - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v8 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 72), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = 0x11D10920BB2E617CLL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 0x11D10920BB2E617CLL )
      v10 = 0xC1D6C24FC0000B9AuLL - *(_QWORD *)riid->Data4;
    if ( !v10 )
      goto LABEL_21;
    v11 = 136442LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v11 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( v11 )
    {
      v12 = 0x11D23C3FC46CA590LL - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
        v12 = 0x57CA05F80000E6BELL - *(_QWORD *)riid->Data4;
      if ( !v12 )
      {
        rgClasses.ac = ASSOCCLASS_FOLDER;
        *(_OWORD *)&rgClasses.hkClass = 0LL;
        return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
      }
      v13 = 136420LL - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v13 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
      if ( !v13 )
      {
        pdcm.pcmcb = 0LL;
        pdcm.pidlFolder = 0LL;
        pdcm.hwnd = a2;
        pdcm.cidl = 1;
        pdcm.apidl = a4;
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 24));
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
    else
    {
LABEL_21:
      v7 = sub_1804CEA14(a1 - 24, *a4, &stru_18062EC70, &pv);
      if ( v7 >= 0 )
      {
        v7 = sub_1804CC77C((const WCHAR *)pv, (__int64)riid, ppv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v7;
}
