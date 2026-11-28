/*
 * XREFs of sub_18034DA6C @ 0x18034DA6C
 * Callers:
 *     sub_18034DCF0 @ 0x18034DCF0 (sub_18034DCF0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180143B70 @ 0x180143B70 (sub_180143B70.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034F784 @ 0x18034F784 (sub_18034F784.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18034DA6C(__int64 a1)
{
  int v2; // eax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a1 = &off_1805E00E0;
  v2 = sub_18034F784();
  if ( v2 < 0 )
    sub_180121B74(
      (int)retaddr,
      94,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2);
  sub_18001757C((__int64 *)(a1 + 72));
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 64);
  if ( v3 )
    sub_180143B70(v3);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(void **)(a1 + 16);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 12) = -1073741823;
}
