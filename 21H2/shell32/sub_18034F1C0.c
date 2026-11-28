/*
 * XREFs of sub_18034F1C0 @ 0x18034F1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034F1C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64, __int64))(**(_QWORD **)(a1 + 48) + 32LL))(
         *(_QWORD *)(a1 + 48),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ContactPanel\\ContactMRUApps",
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800D1940(
      (int)retaddr,
      474,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3);
  return v4;
}
