/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800932C0
 * Callers:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007D9C0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180093294 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x180151D90 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x180151DA0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801E9844 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x180206298 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18025010C (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x18027D594 (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x18035E408 (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1803B10E4 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x18046F3B8 (BindCtx_RegisterUIWindow_3.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1804A9618 (BindCtx_RegisterFolderEnumMode_0.c)
 *     BindCtx_RegisterUIWindow_4 @ 0x180536198 (BindCtx_RegisterUIWindow_4.c)
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x1805411A8 (BindCtx_RegisterFolderEnumMode_1.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
    return 0LL;
  }
  return result;
}
