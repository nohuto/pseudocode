/*
 * XREFs of ?GetAttributesFromItem@@YGKPAUIShellItem@@K@Z @ 0x69A987C4
 * Callers:
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetAttributesFromItem(int a1, int a2)
{
  int v3; // [esp+4h] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, a2, &v3);
  return v3;
}
