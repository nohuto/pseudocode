/*
 * XREFs of sub_180232EA8 @ 0x180232EA8
 * Callers:
 *     sub_180232E38 @ 0x180232E38 (sub_180232E38.c)
 *     sub_180235350 @ 0x180235350 (sub_180235350.c)
 *     sub_18023A23C @ 0x18023A23C (sub_18023A23C.c)
 *     sub_1802EEFD8 @ 0x1802EEFD8 (sub_1802EEFD8.c)
 *     sub_180586320 @ 0x180586320 (sub_180586320.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180235168 @ 0x180235168 (sub_180235168.c)
 */

__int64 __fastcall sub_180232EA8(PMAPPING_SERVICE_INFO *a1, const WCHAR *a2, char **a3)
{
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *pData; // r8
  PMAPPING_OPTIONS pOptions; // [rsp+20h] [rbp-98h]
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = sub_180235168(a1);
  if ( v6 >= 0 )
  {
    memset(&pBag, 0, sizeof(pBag));
    pBag.Size = 64LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    v6 = MappingRecognizeText(*a1, a2, v8 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszStart;
      if ( pBag.prgResultRanges->pData )
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      do
        ++v7;
      while ( pData[v7] );
      v6 = sub_180086AE0(v10, v9, pData, v7, (__int64)pOptions, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
