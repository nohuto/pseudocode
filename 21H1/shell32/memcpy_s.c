/*
 * XREFs of memcpy_s @ 0x698FC584
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ??$SHLocalDupArray@PBU_GUID@@@@YGJPBQBU_GUID@@IPAPAPBU0@@Z @ 0x698C7242 (--$SHLocalDupArray@PBU_GUID@@@@YGJPBQBU_GUID@@IPAPAPBU0@@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@@wil@@YG?AV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@PBGI@Z @ 0x699065A1 (--$make_unique_string_nothrow@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resour.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x69908723 (-ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x6990ECED (-UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990EE2B (-reserve@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z @ 0x6990F1B8 (-Write@UsageIndexProperty@details_abi@wil@@QBE_NAAPAEPAE@Z.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x6990F25A (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAEPAXII@Z @ 0x6990F2E1 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAE.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x6990F595 (-Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 *     ?IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A72B4 (-IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV-$unique_any_t@V-$unique_storage@U-$resource.c)
 *     ??R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z @ 0x69A242C7 (--R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x69A37B81 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z @ 0x69C1FD76 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __usercall memcpy_s@<eax>(void *a1@<ecx>, unsigned int Size@<edx>, int a3@<ebx>, void *Src, size_t Sizea)
{
  int *v7; // eax
  size_t v8; // [esp-8h] [ebp-10h]
  int v9; // [esp-8h] [ebp-10h]

  if ( !(_DWORD)Sizea )
    return 0;
  if ( !a1 )
  {
    *__errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  HIDWORD(v8) = a3;
  if ( Src && Size >= (unsigned int)Sizea )
  {
    LODWORD(v8) = Sizea;
    memcpy(a1, Src, v8);
    return 0;
  }
  LODWORD(v8) = Size;
  memset(a1, 0, v8);
  if ( !Src )
  {
    v7 = __errno();
    v9 = 22;
LABEL_12:
    *v7 = v9;
    _invalid_parameter_noinfo();
    return v9;
  }
  if ( Size < (unsigned int)Sizea )
  {
    v7 = __errno();
    v9 = 34;
    goto LABEL_12;
  }
  return 22;
}
