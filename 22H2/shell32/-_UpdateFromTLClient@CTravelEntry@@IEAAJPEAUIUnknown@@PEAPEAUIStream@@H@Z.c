/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800DAE58
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800DABFC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x1800DB11C (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     IsSpecialUrl @ 0x1800DB1E0 (IsSpecialUrl.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  unsigned int StreamOnHGlobal; // edi
  void *v11; // rcx
  LPITEMIDLIST v12; // rax
  const ITEMIDLIST *v13; // rbx
  unsigned __int16 *v14; // rcx
  int IsSearchUrl; // eax
  int v16; // ecx
  unsigned int v17; // ecx
  void *v18; // rcx
  void *v19; // rcx
  LPSTREAM v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _OWORD *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v32[16]; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  unsigned __int16 v34[2088]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v35[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  pszSrch = 0LL;
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v25 = 0LL;
  v26 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  *(_OWORD *)pidl = 0LL;
  *(_OWORD *)pv = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v25);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_0000010c_0000_0000_c000_000000000046,
                          &v26);
      if ( StreamOnHGlobal )
        goto LABEL_19;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v26 + 24LL))(v26, &v31);
      if ( StreamOnHGlobal )
        goto LABEL_19;
      v24 = operator new(0x10uLL);
      if ( v24 )
        *v24 = v31;
      else
        v24 = 0LL;
      *((_QWORD *)this + 5) = v24;
      if ( !v24 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_19;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v25 + 32LL))(
                          v25,
                          *a3,
                          pidl);
      if ( !StreamOnHGlobal )
      {
        v11 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 18) = pidl[0];
        CoTaskMemFree(v11);
        if ( pidl[1] )
        {
          v12 = ILClone(pidl[1]);
          *((_QWORD *)this + 7) = v12;
          v13 = v12;
          memset_0(v34, 0, 0x1048uLL);
          SHGetNameAndFlagsW(v13, 0x8000u, v34, 0x824u, 0LL);
          v14 = v34;
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv[0], 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_19;
          v14 = (unsigned __int16 *)pv[0];
        }
        if ( (unsigned int)IsSpecialUrl(v14) )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 7), 0x8000u, v35, 0x824u, 0LL) >= 0 )
          {
            IsSearchUrl = CTravelEntry::_IsSearchUrl(v35);
            v16 = *((_DWORD *)this + 34);
            if ( IsSearchUrl )
              v17 = v16 | 4;
            else
              v17 = v16 & 0xFFFFFFFB;
            *((_DWORD *)this + 34) = v17;
          }
          v18 = (void *)*((_QWORD *)this + 11);
          if ( v18 )
          {
            LocalFree(v18);
            *((_QWORD *)this + 11) = 0LL;
          }
          if ( pv[1] && *(_WORD *)pv[1] )
            *((_QWORD *)this + 11) = StrDupW((PCWSTR)pv[1]);
          v19 = (void *)*((_QWORD *)this + 10);
          if ( v19 )
          {
            LocalFree(v19);
            *((_QWORD *)this + 10) = 0LL;
          }
          if ( pszSrch )
            *((_QWORD *)this + 10) = StrDupW(pszSrch);
        }
      }
    }
  }
LABEL_19:
  CoTaskMemFree((LPVOID)pidl[1]);
  CoTaskMemFree(pv[0]);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree((LPVOID)pszSrch);
  v20 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v20->lpVtbl->Stat)(v20, v32, 1LL) >= 0 && !v33 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v21 = v25;
  v25 = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v22 = v26;
  v26 = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return StreamOnHGlobal;
}
