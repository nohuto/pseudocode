/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z @ 0x698E190D
 * Callers:
 *     ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C (-Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KGHPBG@Z @ 0x698E1C87 (-_IsSearchUrl@CTravelEntry@@KGHPBG@Z.c)
 *     _IsSpecialUrl@4 @ 0x698E1D16 (_IsSpecialUrl@4.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __thiscall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  IUnknown_vtbl *v5; // eax
  HRESULT StreamOnHGlobal; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v8; // eax
  LPITEMIDLIST v9; // eax
  int v10; // eax
  int IsSearchUrl; // eax
  int v12; // ecx
  unsigned int v13; // ecx
  LPSTREAM v14; // ecx
  void *v15; // ecx
  void *v16; // ecx
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-2138h]
  void *v20; // [esp-4h] [ebp-2138h]
  unsigned int v21; // [esp+0h] [ebp-2134h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-2134h]
  unsigned int *v23; // [esp+4h] [ebp-2130h]
  _BYTE v24[12]; // [esp+Ch] [ebp-2128h] BYREF
  LPSTREAM *ppstm; // [esp+18h] [ebp-211Ch]
  _DWORD v26[6]; // [esp+1Ch] [ebp-2118h] BYREF
  void *v27; // [esp+34h] [ebp-2100h] BYREF
  void *v28; // [esp+38h] [ebp-20FCh] BYREF
  HGLOBAL phglobal; // [esp+3Ch] [ebp-20F8h] BYREF
  unsigned int v30[18]; // [esp+40h] [ebp-20F4h] BYREF
  unsigned int v31[4]; // [esp+88h] [ebp-20ACh] BYREF
  WCHAR v32[2084]; // [esp+98h] [ebp-209Ch] BYREF
  WCHAR pszBuf[2086]; // [esp+10E0h] [ebp-1054h] BYREF

  v28 = 0;
  memset(v26, 0, sizeof(v26));
  v27 = 0;
  *a3 = 0;
  v5 = a2->__vftable;
  phglobal = a2;
  ppstm = a3;
  StreamOnHGlobal = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))v5->QueryInterface)(
                      v5->QueryInterface,
                      a2,
                      &_GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v28);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = (**(int (__thiscall ***)(_DWORD, HGLOBAL, GUID *, void **))phglobal)(
                          **(_DWORD **)phglobal,
                          phglobal,
                          &_GUID_0000010c_0000_0000_c000_000000000046,
                          &v27);
      if ( StreamOnHGlobal )
        goto LABEL_29;
      StreamOnHGlobal = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v27 + 12))(
                          *(_DWORD *)(*(_DWORD *)v27 + 12),
                          v27,
                          v31);
      if ( StreamOnHGlobal )
        goto LABEL_29;
      LODWORD(v19) = 16;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 8u, v19);
      if ( !v8 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
        _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *v8 = v31[0];
      v8[1] = v31[1];
      v8[2] = v31[2];
      v8[3] = v31[3];
      *((_DWORD *)this + 6) = v8;
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0, 0, ppstm);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(int (__thiscall **)(_DWORD, void *, LPSTREAM, _DWORD *))(*(_DWORD *)v28 + 16))(
                          *(_DWORD *)(*(_DWORD *)v28 + 16),
                          v28,
                          *ppstm,
                          v26);
      if ( !StreamOnHGlobal )
      {
        v20 = (void *)*((_DWORD *)this + 8);
        *((_DWORD *)this + 10) = v26[0];
        CoTaskMemFree(v20);
        if ( v26[2] )
        {
          v9 = ILClone((LPCITEMIDLIST)v26[2]);
          LODWORD(v19) = 4168;
          *((_DWORD *)this + 8) = v9;
          memset(pszBuf, 0, v19);
          SHGetNameAndFlagsW(pszBuf, 0x824u, 0, v21, v23);
          v10 = IsSpecialUrl(pszBuf);
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)v26[3], 0, (LPITEMIDLIST *)this + 8, 0, 0);
          if ( StreamOnHGlobal )
            goto LABEL_29;
          v10 = IsSpecialUrl(v26[3]);
        }
        if ( v10 )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( SHGetNameAndFlagsW(v32, 0x824u, 0, HIDWORD(v19), v23) >= 0 )
          {
            IsSearchUrl = CTravelEntry::_IsSearchUrl(v22);
            v12 = *((_DWORD *)this + 19);
            if ( IsSearchUrl )
              v13 = v12 | 4;
            else
              v13 = v12 & 0xFFFFFFFB;
            *((_DWORD *)this + 19) = v13;
          }
          if ( *((_DWORD *)this + 13) )
          {
            LocalFree(*((HLOCAL *)this + 13));
            *((_DWORD *)this + 13) = 0;
          }
          if ( v26[4] && *(_WORD *)v26[4] )
            *((_DWORD *)this + 13) = StrDupW((PCWSTR)v26[4]);
          if ( *((_DWORD *)this + 12) )
          {
            LocalFree(*((HLOCAL *)this + 12));
            *((_DWORD *)this + 12) = 0;
          }
          if ( v26[5] )
            *((_DWORD *)this + 12) = StrDupW((PCWSTR)v26[5]);
        }
      }
    }
  }
LABEL_29:
  CoTaskMemFree((LPVOID)v26[2]);
  CoTaskMemFree((LPVOID)v26[3]);
  CoTaskMemFree((LPVOID)v26[4]);
  CoTaskMemFree((LPVOID)v26[5]);
  v14 = *ppstm;
  if ( *ppstm )
  {
    phglobal = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, STATSTG *, DWORD), LPSTREAM, unsigned int *, int))v14->Stat)(
           v14->Stat,
           v14,
           v30,
           1) >= 0
      && !v30[2] )
    {
      if ( GetHGlobalFromStream(*ppstm, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))(*ppstm)->Release)(
        (*ppstm)->Release,
        *ppstm);
      *ppstm = 0;
    }
  }
  v15 = v28;
  v28 = 0;
  if ( v15 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  v16 = v27;
  v27 = 0;
  if ( v16 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  return StreamOnHGlobal;
}
