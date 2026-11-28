/*
 * XREFs of ?SHCreateSkipBindCtx@@YGJPAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69B64F55
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408 (-_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHCreateSkipBindCtx(int a1, LPBC *a2)
{
  HRESULT result; // eax

  result = CreateBindCtx(0, a2);
  if ( result >= 0 )
    return SHAddSkipBindCtx((int)*a2, 0);
  return result;
}
