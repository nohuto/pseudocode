/*
 * XREFs of sub_1804A47AC @ 0x1804A47AC
 * Callers:
 *     sub_180364990 @ 0x180364990 (sub_180364990.c)
 *     sub_1803650F0 @ 0x1803650F0 (sub_1803650F0.c)
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x1800BD930 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A47AC(
        __int64 a1,
        __int64 a2,
        HWND a3,
        UINT a4,
        LPCITEMIDLIST *apidl,
        IID *riid,
        __int64 a7,
        void **ppv)
{
  __int64 v9; // rcx
  HWND v11; // rdi
  __int64 v13; // rax
  HRESULT v14; // eax
  __int64 v15; // rax
  HRESULT v16; // edi
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rax
  IShellFolder *v22; // [rsp+50h] [rbp-71h] BYREF
  DEFCONTEXTMENU rgClasses; // [rsp+60h] [rbp-61h] BYREF

  v9 = a7;
  v11 = a3;
  if ( a4 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST))(*(_QWORD *)a1 + 168LL))(a1, a2, *apidl) )
    {
      v13 = *(_QWORD *)&riid->Data1 - 0x11D23C3FC46CA590LL;
      if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
        v13 = *(_QWORD *)riid->Data4 - 0x57CA05F80000E6BELL;
      if ( !v13 )
      {
        rgClasses.pcmcb = 0LL;
        *(_QWORD *)&rgClasses.cidl = 0LL;
        rgClasses.pidlFolder = (LPCITEMIDLIST)L"UserLibraryFolder";
        *(_QWORD *)&rgClasses.cKeys = 0LL;
        rgClasses.aKeys = 0LL;
        LODWORD(rgClasses.hwnd) = 10;
        LODWORD(rgClasses.psf) = 10;
        rgClasses.apidl = (LPCITEMIDLIST *)L"LibraryFolder";
        LODWORD(rgClasses.punkAssociationInfo) = 8;
        v14 = AssocCreateForClasses((const ASSOCIATIONELEMENT *)&rgClasses, 3u, riid, ppv);
LABEL_16:
        v16 = v14;
        goto LABEL_17;
      }
      v15 = *(_QWORD *)&riid->Data1 - 136420LL;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v15 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( v15 )
      {
        v17 = *(_QWORD *)&riid->Data1 - 270LL;
        if ( *(_QWORD *)&riid->Data1 == 270LL )
          v17 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
        if ( !v17 )
        {
          v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL);
          v14 = SHCreateDataObject(v18, a4, apidl, 0LL, riid, ppv);
          goto LABEL_16;
        }
      }
      else if ( (*(int (__fastcall **)(__int64, const IID *, IShellFolder **))(*(_QWORD *)a1 + 88LL))(
                  a1,
                  &stru_18061F0F8,
                  &v22) >= 0 )
      {
        rgClasses.pcmcb = 0LL;
        rgClasses.pidlFolder = 0LL;
        rgClasses.punkAssociationInfo = 0LL;
        rgClasses.cKeys = 0;
        rgClasses.aKeys = 0LL;
        rgClasses.psf = v22;
        rgClasses.hwnd = v11;
        rgClasses.cidl = a4;
        rgClasses.apidl = apidl;
        v16 = SHCreateDefaultContextMenu(&rgClasses, riid, ppv);
        ((void (__fastcall *)(IShellFolder *))v22->lpVtbl->Release)(v22);
LABEL_17:
        if ( v16 >= 0 )
          return (unsigned int)v16;
        v11 = a3;
      }
    }
    v9 = a7;
  }
  if ( a2 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HWND, _QWORD, LPCITEMIDLIST *, IID *, __int64, void **))(*(_QWORD *)a2 + 80LL))(
                           a2,
                           v11,
                           a4,
                           apidl,
                           riid,
                           v9,
                           ppv);
  else
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, HWND, _QWORD, LPCITEMIDLIST *, IID *, __int64, void **))(*(_QWORD *)a1 + 144LL))(
                           a1,
                           v11,
                           a4,
                           apidl,
                           riid,
                           v9,
                           ppv);
}
