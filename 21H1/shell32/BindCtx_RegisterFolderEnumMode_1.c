/*
 * XREFs of BindCtx_RegisterFolderEnumMode_1 @ 0x69CBFDE8
 * Callers:
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QAE@W4FOLDER_ENUM_MODE@@@Z @ 0x69A72DBE (--0CDummyUnknown@@QAE@W4FOLDER_ENUM_MODE@@@Z.c)
 *     BindCtx_RegisterObjectParam_10 @ 0x69CBFE3F (BindCtx_RegisterObjectParam_10.c)
 */

int __fastcall BindCtx_RegisterFolderEnumMode_1(void *a1, enum FOLDER_ENUM_MODE a2, LPBC *ppbc)
{
  CDummyUnknown *v3; // esi
  CDummyUnknown *v5; // eax
  int v6; // edi

  v3 = 0;
  *ppbc = 0;
  v5 = (CDummyUnknown *)operator new(0x28u);
  if ( v5 )
    v3 = CDummyUnknown::CDummyUnknown(v5, a2);
  if ( !v3 )
    return -2147024882;
  v6 = BindCtx_RegisterObjectParam_10(a1, (int)v3, ppbc);
  CDummyUnknown::Release(v3);
  return v6;
}
