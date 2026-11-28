/*
 * XREFs of _lambda_91f8e8e95966e1c135c35e50d9c2ebb5_::operator() @ 0x1801C0C4C
 * Callers:
 *     ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x1801C8840 (-FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGN.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_91f8e8e95966e1c135c35e50d9c2ebb5_::operator()(void ***a1)
{
  unsigned int v1; // edi
  unsigned __int64 v3; // rdx
  __int64 v4; // r8

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 40;
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      operator delete(*((void **)*a1[1] + 2 * v4 + 1), (const struct std::nothrow_t *)v3);
      v4 = ++v1;
      v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 40;
    }
    while ( v1 < v3 );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
