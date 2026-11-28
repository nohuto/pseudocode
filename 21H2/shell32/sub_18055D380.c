/*
 * XREFs of sub_18055D380 @ 0x18055D380
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055D380(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  IUnknown *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx

  v6 = 1;
  if ( a2 )
  {
    v13 = *(_QWORD *)(a1 + 104);
    if ( v13 )
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 160LL))(v13);
    v14 = *(_QWORD *)(a1 + 112);
    if ( v14 && v6 )
      return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 160LL))(v14, a2, a3);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 160);
    if ( v7 )
    {
      if ( *(_DWORD *)(v7 + 76) )
        return 2147483658LL;
      *(_DWORD *)(v7 + 76) = 1;
    }
    sub_18004EA24(a1 - 112, 0x10u, 0LL, 0LL);
    if ( (a3 & 0x200) != 0 )
      sub_18004EA24(a1 - 112, 1u, 0LL, 0LL);
    *(_DWORD *)(a1 + 224) &= ~0x200000u;
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 128LL))(v9);
    v10 = *(_QWORD *)(a1 + 88);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 128LL))(v10);
    v11 = *(IUnknown **)(a1 + 200);
    if ( v11 )
    {
      *(_DWORD *)(a1 + 224) &= ~0x10u;
      IUnknown_SetSite(v11, 0LL);
      sub_180035558((__int64 *)(a1 + 200));
    }
    v12 = *(_QWORD *)(a1 + 160);
    if ( v12 )
      --*(_DWORD *)(v12 + 76);
  }
  return v6;
}
