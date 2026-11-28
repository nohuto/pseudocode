/*
 * XREFs of CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_a3bc4356f6df46b484b3c9c80c8e3b5b___ @ 0x69D0897D
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_a3bc4356f6df46b484b3c9c80c8e3b5b__const___ @ 0x69D08445 (CSimpleHashTable_unsigned_short_const___Microsoft--Windows--FileExplorer--Banners--BannerData___.c)
 * Callees:
 *     ??$BannerPendingDeletion@PBG@BannerTelemetry@@SGX$$QAPBG@Z @ 0x69D08353 (--$BannerPendingDeletion@PBG@BannerTelemetry@@SGX$$QAPBG@Z.c)
 */

int __stdcall CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_a3bc4356f6df46b484b3c9c80c8e3b5b___(
        int a1,
        int a2,
        int *a3)
{
  int v3; // esi
  const WCHAR *v4; // eax
  const WCHAR *v6; // [esp+4h] [ebp-4h] BYREF

  v3 = *a3;
  v4 = *(const WCHAR **)(*a3 + 20);
  if ( !v4 )
    v4 = &pszSubIdList;
  v6 = v4;
  BannerTelemetry::BannerPendingDeletion<unsigned short const *>((int *)&v6);
  *(_BYTE *)(v3 + 164) = 1;
  return 1;
}
