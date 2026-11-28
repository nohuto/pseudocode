/*
 * XREFs of ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370
 * Callers:
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_180227ADC @ 0x180227ADC (sub_180227ADC.c)
 *     sub_180227E5C @ 0x180227E5C (sub_180227E5C.c)
 *     sub_180227F14 @ 0x180227F14 (sub_180227F14.c)
 *     sub_180229E9C @ 0x180229E9C (sub_180229E9C.c)
 *     sub_18022AE0C @ 0x18022AE0C (sub_18022AE0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::numpunct<wchar_t>::_Init(__int64 a1)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  int v5; // eax
  HWND *v6; // r14
  unsigned int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  int v13; // [rsp+54h] [rbp-15h]
  _QWORD v14[3]; // [rsp+58h] [rbp-11h] BYREF
  __int16 v15; // [rsp+70h] [rbp+7h]
  void *v16; // [rsp+78h] [rbp+Fh] BYREF
  void *v17; // [rsp+80h] [rbp+17h] BYREF
  void *v18; // [rsp+88h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (IUnknown **)(a1 + 64);
  Instance = CoCreateInstance(&stru_1806258C0, 0LL, 1u, &stru_180650BA8, (LPVOID *)(a1 + 64));
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 (a1 + 8) & -(__int64)(a1 != 0),
                 a1 + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *(HWND *)(a1 + 48), (LPPOINT)&Rect, 2u);
        v11 = a1;
        v14[0] = retaddr;
        v14[1] = "shell\\shell32\\scopedialog.cpp";
        v14[2] = "ScopeDialog_NSCInit";
        v15 = 1820;
        sub_180074260(dword_180705E88, 1u, 128);
        sub_180087AB0(&v12);
        v5 = sub_180227ADC((__int64)&v11);
        if ( v5 < 0 )
          sub_180202C24(v5, (__int64)&v12, 0x9EA665u, (__int64)v14);
        if ( v12 )
          *(_DWORD *)(v12 + 16) = v13;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *(_QWORD *)(a1 + 48),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)(a1 + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)(a1 + 80));
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*(_BYTE *)(a1 + 88) & 2) != 0 )
            {
LABEL_22:
              if ( Instance >= 0 )
              {
                v9 = *(_QWORD *)(a1 + 136);
                if ( v9 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a1);
              }
              return (unsigned int)Instance;
            }
            v7 = sub_18022AE0C() | 0x20;
            Instance = SHGetKnownFolderIDList_0(&stru_180616FD0, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &riid, &v17);
              if ( Instance >= 0 )
              {
                v16 = 0LL;
                sub_180227E5C(v7, *(_DWORD *)(a1 + 88), &v16);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, void *))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v17,
                             v7,
                             2LL,
                             v16);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v17,
                               0LL);
                sub_180034C40((__int64 *)&v16);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*(_BYTE *)(a1 + 88) & 8) != 0 )
                {
                  Instance = sub_180229E9C(a1);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v18 = 0LL;
                  sub_180227F14(v8, *(IUnknown **)(a1 + 184), &v18);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, void *))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *(_QWORD *)(a1 + 184),
                               224LL,
                               0LL,
                               v18);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *(_QWORD *)(a1 + 184),
                                 0LL);
                  sub_180034C40((__int64 *)&v18);
                }
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
