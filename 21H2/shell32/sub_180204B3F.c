/*
 * XREFs of sub_180204B3F @ 0x180204B3F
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

__int64 __fastcall sub_180204B3F(__int64 a1, __int64 a2)
{
  int *v3; // rbx
  __int64 v4; // rax
  OLECHAR *v5; // rcx

  v3 = *(int **)(a2 + 96);
  *(_QWORD *)(a2 + 152) = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)sub_1801FFB44((WCHAR *)(a2 + 160), (const CHAR **)(a2 + 152));
  v4 = sub_1801FFF1C(a2 + 32, v3[7]);
  sub_1801E0910(v4, *(_DWORD **)(a2 + 144));
  if ( *(_QWORD *)(a2 + 48) )
    sub_18014F8B4((__int64 *)(a2 + 48));
  v5 = *(OLECHAR **)(a2 + 32);
  if ( v5 )
  {
    SysFreeString(v5);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  unknown_libname_940((HSTRING *)(a2 + 160));
  return 0LL;
}
