/*
 * XREFs of ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010
 * Callers:
 *     BindCtx_AddObjectParam @ 0x69913F75 (BindCtx_AddObjectParam.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x699709F2 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     ?Release@CDummyUnknown@@W3AGKXZ @ 0x699A8D90 (-Release@CDummyUnknown@@W3AGKXZ.c)
 *     ?Release@CDummyUnknown@@W7AGKXZ @ 0x699A8DA0 (-Release@CDummyUnknown@@W7AGKXZ.c)
 *     ?BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z @ 0x69A284F9 (-BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x69A3C519 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_AddObjectParam_2 @ 0x69A54DC6 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x69A75AC8 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x69A75B9A (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x69A97926 (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_AddObjectParam_4 @ 0x69AD7274 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x69B32CC0 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x69B48B96 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x69B5E084 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x69B84E91 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x69B89674 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_AddObjectParam_9 @ 0x69B9FB1C (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x69BAFCC3 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x69BE12C1 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x69BF4750 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x69C1C997 (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_AddObjectParam_13 @ 0x69C27D4C (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x69C464E1 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x69C46578 (BindCtx_RegisterFolderEnumMode_0.c)
 *     BindCtx_AddObjectParam_15 @ 0x69C72B97 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x69CB756D (BindCtx_AddObjectParam_16.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x69CB760C (BindCtx_RegisterUIWindow_3.c)
 *     BindCtx_AddObjectParam_17 @ 0x69CBFD84 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x69CBFDE8 (BindCtx_RegisterFolderEnumMode_1.c)
 *     BindCtx_AddObjectParam_18 @ 0x69CC4BA0 (BindCtx_AddObjectParam_18.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CDummyUnknown::Release(CDummyUnknown *this)
{
  int result; // eax

  result = *((_DWORD *)this + 3) - 1;
  *((_DWORD *)this + 3) = result;
  if ( result <= 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
    return 0;
  }
  return result;
}
