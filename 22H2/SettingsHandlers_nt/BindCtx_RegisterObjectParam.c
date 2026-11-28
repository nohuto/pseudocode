/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x1801BAA08
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1801BA93C (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     CreateBindCtx_0 @ 0x180227C0B (CreateBindCtx_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, _DWORD *a3, LPBC *a4)
{
  HRESULT BindCtx_0; // edi
  LPBC v7; // r14
  _DWORD *v8; // rbx
  char *v9; // rax
  LPBC v10; // rcx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a4);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  v7 = *a4;
  v8 = 0LL;
  if ( a3 )
    goto LABEL_10;
  v9 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 4) = 0LL;
    *(_QWORD *)v9 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v9 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v9 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v9 + 6) = 1;
    *((_DWORD *)v9 + 14) = 0;
    *(GUID *)(v9 + 40) = GUID_NULL;
  }
  else
  {
    v8 = 0LL;
  }
  BindCtx_0 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    a3 = v8;
LABEL_10:
    BindCtx_0 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, _DWORD *))v7->RegisterObjectParam)(
                  v7,
                  L"Folder Enum Mode",
                  a3);
    if ( v8 )
    {
      if ( (int)--v8[6] <= 0 )
        operator delete(v8);
    }
  }
  if ( BindCtx_0 < 0 )
  {
    v10 = *a4;
    *a4 = 0LL;
    if ( v10 )
      ((void (__fastcall *)(LPBC))v10->Release)(v10);
  }
  return (unsigned int)BindCtx_0;
}
