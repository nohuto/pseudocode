/*
 * XREFs of sub_1802A3540 @ 0x1802A3540
 * Callers:
 *     sub_1802A15B0 @ 0x1802A15B0 (sub_1802A15B0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A0D10 @ 0x1802A0D10 (sub_1802A0D10.c)
 */

__int64 __fastcall sub_1802A3540(__int64 a1, __int64 a2, void **a3)
{
  int v5; // r14d
  BOOL v6; // eax
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  int v10; // edx
  int v12; // [rsp+40h] [rbp-38h]
  void *ppv; // [rsp+50h] [rbp-28h] BYREF

  v5 = *(_DWORD *)(a1 + 84);
  v6 = *(_DWORD *)(a1 + 32) != 0;
  v7 = v6 | 2;
  if ( !*(_DWORD *)(a1 + 36) )
    v7 = v6;
  v8 = v7 | 4;
  if ( !*(_DWORD *)(a1 + 40) )
    v8 = v7;
  v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &riid, &ppv);
  if ( v9 >= 0 )
  {
    v10 = v8 | 8;
    if ( !v5 )
      v10 = v8;
    v9 = sub_1802A0D10(
           *(_DWORD *)(a1 + 80),
           (__int64)ppv,
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 88),
           v10,
           *(_DWORD *)(a1 + 92),
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 96),
           v12,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
