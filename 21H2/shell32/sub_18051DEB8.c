/*
 * XREFs of sub_18051DEB8 @ 0x18051DEB8
 * Callers:
 *     sub_18051D830 @ 0x18051D830 (sub_18051D830.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051DEB8(IUnknown *punkSite)
{
  HRESULT Window; // ebx
  IUnknown *v2; // rsi
  UINT v4; // eax
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-238h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  Window = 0;
  v2 = punkSite + 43;
  if ( !punkSite[43].lpVtbl )
  {
    Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))punkSite[42].lpVtbl->QueryInterface + 11))(
               punkSite[42].lpVtbl,
               1LL);
    if ( Window >= 0 )
    {
      Window = IUnknown_SetSite((IUnknown *)punkSite[42].lpVtbl, punkSite);
      if ( Window >= 0 )
      {
        Window = IUnknown_GetWindow((IUnknown *)punkSite[42].lpVtbl, &phwnd);
        if ( Window >= 0 )
        {
          SetWindowPos(phwnd, 0LL, 0, 0, 0, 0, 3u);
          Window = SHParseDisplayName(
                     L"shell:::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={2965e715-eb66-4719-b53f-1672673bbefa}&Sh"
                      "owAll=TRUE&NoChildDropTarget=TRUE&CustomContextMenu=TRUE",
                     0LL,
                     &ppidl,
                     0,
                     0LL);
          if ( Window >= 0 )
          {
            Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, LPITEMIDLIST, _QWORD))punkSite[42].lpVtbl->QueryInterface
                      + 13))(
                       punkSite[42].lpVtbl,
                       ppidl,
                       0LL);
            if ( Window >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(IUnknown *))punkSite->lpVtbl[5].Release)(punkSite);
              LoadStringW(hInstance, v4, Buffer, 260);
              Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, WCHAR *))punkSite[42].lpVtbl->QueryInterface
                        + 7))(
                         punkSite[42].lpVtbl,
                         Buffer);
              if ( Window >= 0 )
              {
                Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const IID *, IUnknown *))punkSite[42].lpVtbl->QueryInterface
                          + 17))(
                           punkSite[42].lpVtbl,
                           &stru_18061CBB8,
                           punkSite + 44);
                if ( Window >= 0 )
                {
                  Window = ((__int64 (__fastcall *)(IUnknown *))punkSite->lpVtbl[4].QueryInterface)(punkSite);
                  if ( Window >= 0 )
                    Window = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, void *, IUnknown *))punkSite[44].lpVtbl->QueryInterface
                              + 5))(
                               punkSite[44].lpVtbl,
                               &unk_180650BB8,
                               v2);
                }
              }
            }
            CoTaskMemFree(ppidl);
          }
        }
      }
    }
  }
  return (unsigned int)Window;
}
