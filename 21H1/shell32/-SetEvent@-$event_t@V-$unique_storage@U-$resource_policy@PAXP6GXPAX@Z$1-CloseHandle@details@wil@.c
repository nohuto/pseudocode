/*
 * XREFs of ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x69A7AAE5
 * Callers:
 *     _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::System::UserProfile::UserProfileEngagementStatus_____::_2_::CompletionDelegate::Invoke @ 0x6998B480 (_wil--details--WaitForCompletion_Windows--Foundation--IAsyncOperation_enum_Windows--_ea_6998B480.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x69A7AAE5
 * Reason: Hex-Rays returned no pseudocode for 0x69A7AAE5
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A7AAE5: mov     edi, edi
 * 0000000069A7AAE7: push    ebp; void *
 * 0000000069A7AAE8: mov     ebp, esp
 * 0000000069A7AAEA: push    dword ptr [ecx]; hEvent
 * 0000000069A7AAEC: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 0000000069A7AAF2: test    eax, eax
 * 0000000069A7AAF4: jnz     short loc_69A7AB04
 * 0000000069A7AAF6: push    ecx; this
 * 0000000069A7AAF7: mov     ecx, [ebp+4]
 * 0000000069A7AAFA: mov     edx, 91Ch
 * 0000000069A7AAFF: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 0000000069A7AB04: pop     ebp
 * 0000000069A7AB05: retn
 */
