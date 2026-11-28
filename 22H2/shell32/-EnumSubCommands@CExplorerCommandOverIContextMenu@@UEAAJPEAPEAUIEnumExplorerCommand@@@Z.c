/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18033E2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18020BF40 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandOverIContextMenu::EnumSubCommands(
        CExplorerCommandOverIContextMenu *this,
        struct IEnumExplorerCommand **a2)
{
  struct IUnknown *v4; // rax
  struct IUnknown *v5; // rdi
  HRESULT inited; // ebx
  IID rclsid; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (struct IUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1].lpVtbl = 0LL;
    v4->lpVtbl = (struct IUnknownVtbl *)&CEnumExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    v4[2].lpVtbl = (struct IUnknownVtbl *)&CEnumExplorerCommandOverIContextMenu::`vftable'{for `IEnumExplorerCommand'};
    v4[3].lpVtbl = (struct IUnknownVtbl *)&CEnumExplorerCommandOverIContextMenu::`vftable'{for `IShellExtInit'};
    LODWORD(v4[4].lpVtbl) = 1;
    v4[5].lpVtbl = 0LL;
    v4[6].lpVtbl = 0LL;
    v4[7].lpVtbl = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    rclsid = *(IID *)((char *)this + 72);
    inited = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, (LPVOID *)&v5[6].lpVtbl);
    if ( inited >= 0 )
    {
      inited = IShellExtInit_Initialize(v5 + 2, 0LL, *((struct IDataObject **)this + 11), 0LL);
      if ( inited >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
        inited = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))v5->lpVtbl->QueryInterface)(
                   v5,
                   &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                   (char *)this + 96);
        if ( inited >= 0 )
          inited = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IEnumExplorerCommand **))v5->lpVtbl->QueryInterface)(
                     v5,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     a2);
      }
    }
  }
  else
  {
    inited = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
  return (unsigned int)inited;
}
