/*
 * XREFs of ?s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1A7D4
 * Callers:
 *     ?CFSItemResourcesAlternateData_CreateInstance@@YGJPBGPAXPAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C12450 (-CFSItemResourcesAlternateData_CreateInstance@@YGJPBGPAXPAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@.c)
 *     ?CFSItemResourcesData_CreateInstance@@YGJPBGPAXPAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C12530 (-CFSItemResourcesData_CreateInstance@@YGJPBGPAXPAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@ABU_GUID@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _SHDuplicateHandle@8 @ 0x69A11819 (_SHDuplicateHandle@8.c)
 *     ??0CHandleStream@@AAE@W4FSITEMRESOURCEFLAGS@@@Z @ 0x69C11BB4 (--0CHandleStream@@AAE@W4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?Release@CHandleStream@@UAGKXZ @ 0x69C15530 (-Release@CHandleStream@@UAGKXZ.c)
 */

int __fastcall CHandleStream::s_CreateInstance(void *a1, int a2, IID *riid, void **ppv)
{
  _DWORD *v6; // eax
  HANDLE *v7; // esi
  int v8; // edi

  v6 = operator new(0x24u);
  if ( v6 )
    v7 = (HANDLE *)CHandleStream::CHandleStream(v6, a2);
  else
    v7 = 0;
  if ( !v7 )
    return -2147024882;
  v8 = SHDuplicateHandle(a1, v7 + 2);
  if ( v8 >= 0 )
    v8 = QISearch(v7, &`CHandleStream::QueryInterface'::`2'::qit, riid, ppv);
  CHandleStream::Release((CHandleStream *)v7);
  return v8;
}
