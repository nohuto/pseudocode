/*
 * XREFs of BindCtx_RegisterUIWindow_3 @ 0x69CB760C
 * Callers:
 *     ?s_DoInvokeVerb@@YGKPAX@Z @ 0x69CB7660 (-s_DoInvokeVerb@@YGKPAX@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@PAUHWND__@@@Z @ 0x69A3ABA2 (--0CDummyUnknown@@QAE@PAUHWND__@@@Z.c)
 *     BindCtx_RegisterObjectParam_9 @ 0x69CB75D1 (BindCtx_RegisterObjectParam_9.c)
 */

HRESULT __fastcall BindCtx_RegisterUIWindow_3(int a1, HWND a2, LPBC *ppbc)
{
  CDummyUnknown *v4; // eax
  CDummyUnknown *v5; // esi
  HRESULT v6; // edi

  v4 = (CDummyUnknown *)operator new(0x28u);
  if ( v4 )
    v5 = CDummyUnknown::CDummyUnknown(v4, a2);
  else
    v5 = 0;
  if ( v5 )
  {
    v6 = BindCtx_RegisterObjectParam_9((int)v5, ppbc);
    CDummyUnknown::Release(v5);
  }
  else
  {
    v6 = -2147024882;
    *ppbc = 0;
  }
  return v6;
}
