/*
 * XREFs of sub_1804EB648 @ 0x1804EB648
 * Callers:
 *     sub_1804E7EC0 @ 0x1804E7EC0 (sub_1804E7EC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804EB648(__int64 a1, __int64 a2)
{
  HKEY v2; // rcx
  __int64 v4; // rcx

  v2 = *(HKEY *)(a2 + 48);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*(LPVOID *)(a2 + 8));
  CoTaskMemFree(*(LPVOID *)(a2 + 24));
  CoTaskMemFree(*(LPVOID *)(a2 + 32));
  v4 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
