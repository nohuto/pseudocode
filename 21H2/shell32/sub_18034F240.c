/*
 * XREFs of sub_18034F240 @ 0x18034F240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034F6DC @ 0x18034F6DC (sub_18034F6DC.c)
 */

__int64 __fastcall sub_18034F240(__int64 a1, unsigned int a2)
{
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, unsigned int))(**(_QWORD **)(a1 + 48)
                                                                                                + 48LL))(
         *(_QWORD *)(a1 + 48),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"TaskbarCapacity",
         a2);
  v5 = v3;
  if ( v3 >= 0 )
  {
    sub_18034F6DC(v4, a2);
    return 0LL;
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      493,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3);
    return v5;
  }
}
