/*
 * XREFs of sub_1804EAFE0 @ 0x1804EAFE0
 * Callers:
 *     sub_1804E7EC0 @ 0x1804E7EC0 (sub_1804E7EC0.c)
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EAB0C @ 0x1804EAB0C (sub_1804EAB0C.c)
 *     sub_1804EAD24 @ 0x1804EAD24 (sub_1804EAD24.c)
 */

__int64 __fastcall sub_1804EAFE0(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, __int64 a5)
{
  int *v5; // r14
  char v6; // bp
  unsigned int v8; // r15d
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h]

  v5 = (int *)&unk_1805FD9E8;
  v6 = 0;
  v8 = 0;
  while ( !v6 )
  {
    if ( CompareStringOrdinal((LPCWCH)(a5 + 3016), -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
    {
      LODWORD(v15) = 0;
      sub_18007BE88(*v5, 0, v12, 2, 0LL, *(IUnknown **)(a1 + 16), v15);
      v6 = 1;
    }
    ++v8;
    v5 += 8;
    if ( v8 >= 3 )
    {
      if ( !v6 )
      {
        LODWORD(v15) = 0;
        sub_18007BE88(16432, 0, v12, 2, 0LL, *(IUnknown **)(a1 + 16), v15);
      }
      break;
    }
  }
  if ( *(int *)a4 < 2 || *(int *)a4 > 3 && *(_DWORD *)a4 != 5 )
    return sub_1804EAD24(a1, a2, a3, a4, a5);
  if ( (*(_DWORD *)(a5 + 16) & 0x100) == 0 )
    return sub_1804EAB0C(a1, a2, (__int64)a3, a4, a5);
  v13 = *(_QWORD *)(a4 + 56);
  if ( v13 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             *(unsigned int *)(a1 + 120),
             0LL);
  else
    return 2147942487LL;
}
