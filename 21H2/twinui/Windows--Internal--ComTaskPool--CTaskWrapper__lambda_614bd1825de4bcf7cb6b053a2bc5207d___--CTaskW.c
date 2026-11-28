/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d___::CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d_____lambda_614bd1825de4bcf7cb6b053a2bc5207d___ @ 0x1800C7468
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d_____lambda_614bd1825de4bcf7cb6b053a2bc5207d___ @ 0x1800C7534 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_614bd1825de4b.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18018D6BC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d___::CTaskWrapper__lambda_614bd1825de4bcf7cb6b053a2bc5207d_____lambda_614bd1825de4bcf7cb6b053a2bc5207d___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  std::wstring::wstring(a1 + 32, a2 + 16);
  *(_QWORD *)a1 = &off_180461728;
  return a1;
}
