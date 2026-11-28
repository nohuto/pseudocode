/*
 * XREFs of BindCtx_RegisterUIWindow_4 @ 0x180536198
 * Callers:
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x180536220 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800932C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x180204510 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     BindCtx_RegisterObjectParam_9 @ 0x180536134 (BindCtx_RegisterObjectParam_9.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow_4(__int64 a1, HWND a2, LPBC *a3)
{
  CDummyUnknown *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  CDummyUnknown *v8; // rbx
  unsigned int v9; // edi

  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v8 = CDummyUnknown::CDummyUnknown(v5, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = BindCtx_RegisterObjectParam_9(v7, v6, (__int64)v8, a3);
    CDummyUnknown::Release(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
