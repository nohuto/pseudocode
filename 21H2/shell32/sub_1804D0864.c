/*
 * XREFs of sub_1804D0864 @ 0x1804D0864
 * Callers:
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CFADC @ 0x1804CFADC (sub_1804CFADC.c)
 *     sub_1804D0758 @ 0x1804D0758 (sub_1804D0758.c)
 *     sub_1804D078C @ 0x1804D078C (sub_1804D078C.c)
 */

__int64 __fastcall sub_1804D0864(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  v2 = -2147467259;
  if ( *(_QWORD *)(a1 + 112) && *(_DWORD *)(a1 + 68) && (int)sub_1804D0758(a1) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112));
    IUnknown_SetSite(*(IUnknown **)(a1 + 112), 0LL);
    sub_1804CFADC(a1);
    *(_DWORD *)(a1 + 68) = 0;
    v3 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 128) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    sub_1804D078C(a1);
  }
  return v2;
}
