/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_ @ 0x18017DFC8
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FE6EC (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802E05E8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = a1;
  std::wstring::_Tidy_deallocate((char **)a2);
  return a1;
}
