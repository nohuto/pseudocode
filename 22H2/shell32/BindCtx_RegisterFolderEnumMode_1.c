/*
 * XREFs of BindCtx_RegisterFolderEnumMode_1 @ 0x1805411A8
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1805412FC (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800932C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x18024CB0C (--0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z.c)
 *     BindCtx_RegisterObjectParam_10 @ 0x180541228 (BindCtx_RegisterObjectParam_10.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode_1(__int64 a1, enum FOLDER_ENUM_MODE a2, _QWORD *a3)
{
  CDummyUnknown *v6; // rax
  __int64 v7; // rdx
  CDummyUnknown *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v8 = CDummyUnknown::CDummyUnknown(v6, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = BindCtx_RegisterObjectParam_10(a1, v7, v8, a3);
    CDummyUnknown::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
