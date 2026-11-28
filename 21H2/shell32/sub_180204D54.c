/*
 * XREFs of sub_180204D54 @ 0x180204D54
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString @ 0x180115A28 (SysFreeString.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 *     sub_1801E0910 @ 0x1801E0910 (sub_1801E0910.c)
 *     sub_1801FFB44 @ 0x1801FFB44 (sub_1801FFB44.c)
 *     sub_1801FFF1C @ 0x1801FFF1C (sub_1801FFF1C.c)
 */

__int64 __fastcall sub_180204D54(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  OLECHAR *v4; // rcx

  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 120) + 8LL))(*(_QWORD *)(a2 + 120));
  *(_QWORD *)(a2 + 56) = *(_QWORD *)sub_1801FFB44((WCHAR *)(a2 + 160), (const CHAR **)(a2 + 152));
  v3 = sub_1801FFF1C(a2 + 32, -2147467259);
  sub_1801E0910(v3, *(_DWORD **)(a2 + 144));
  if ( *(_QWORD *)(a2 + 48) )
    sub_18014F8B4((__int64 *)(a2 + 48));
  v4 = *(OLECHAR **)(a2 + 32);
  if ( v4 )
  {
    SysFreeString(v4);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  unknown_libname_940((HSTRING *)(a2 + 160));
  return 0LL;
}
