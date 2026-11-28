/*
 * XREFs of ??1?$function@$$A6G_NPBG@Z@wistd@@QAE@XZ @ 0x100D0869
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x100CF93A (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x100F7341 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHS.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@0PAGI@Z @ 0x1021719A (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YGJPAUHST.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UAGJV?$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensionList@@@Z @ 0x103DB4C0 (-GetAppIdFilteredExtensionList@CExtensionList@@UAGJV-$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensi.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<bool __stdcall (unsigned short const *)>::~function<bool __stdcall (unsigned short const *)>(
        _DWORD *this)
{
  int v1; // edi
  int result; // eax

  v1 = this[16];
  if ( v1 )
    return (*(int (__thiscall **)(int))(*(_DWORD *)v1 + 12))(v1);
  return result;
}
