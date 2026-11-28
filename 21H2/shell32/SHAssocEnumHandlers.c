/*
 * XREFs of SHAssocEnumHandlers @ 0x180014010
 * Callers:
 *     sub_180030860 @ 0x180030860 (sub_180030860.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     sub_1802ED02C @ 0x1802ED02C (sub_1802ED02C.c)
 *     sub_1803D22B4 @ 0x1803D22B4 (sub_1803D22B4.c)
 * Callees:
 *     sub_180014098 @ 0x180014098 (sub_180014098.c)
 *     sub_180014210 @ 0x180014210 (sub_180014210.c)
 *     sub_180029DE4 @ 0x180029DE4 (sub_180029DE4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  __int64 v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(888LL, &unk_180704D38);
  if ( v7 )
    v8 = (IEnumAssocHandlers *)sub_180014098(v7, (unsigned int)afFilter);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (unsigned int)sub_180029DE4(v8, pszExtra) )
    {
      *ppEnumHandler = v8;
      return 0;
    }
    else
    {
      sub_180014210(v8);
    }
  }
  return v6;
}
