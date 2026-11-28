/*
 * XREFs of ?LTRPathFromPathLocalAlloc@@YGJPBGPAPAG@Z @ 0x69C2E1EB
 * Callers:
 *     ?SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z @ 0x69C2EADD (-SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z @ 0x69C325A3 (-SetConflictItem@ConflictItemElement@@QAEXPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __fastcall LTRPathFromPathLocalAlloc(unsigned int a1, WCHAR *a2)
{
  if ( !COperationStatusService::s_fIsRTL )
    return -2147467259;
  *(_DWORD *)a2 = 0;
  return SHFormatMessageArgAlloc(__PAIR64__((unsigned int)a2, a1), 1024, "* %", 0, 0, a2, a1);
}
