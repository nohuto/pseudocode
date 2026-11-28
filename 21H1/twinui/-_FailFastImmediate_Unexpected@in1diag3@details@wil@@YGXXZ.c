/*
 * XREFs of ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YGXXZ @ 0x1019C5A6
 * Callers:
 *     ?LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z @ 0x100B901F (-LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x100F7341 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z @ 0x1019B6E8 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z @ 0x1019B70C (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AAEJPBG_N_K@Z.c)
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z @ 0x101B15F0 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UAEJPAX@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}
