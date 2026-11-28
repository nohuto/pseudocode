/*
 * XREFs of sub_180290094 @ 0x180290094
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800DDA54 @ 0x1800DDA54 (sub_1800DDA54.c)
 *     sub_180111C80 @ 0x180111C80 (sub_180111C80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180290094()
{
  LPVOID v0; // rbx
  __int64 v1; // rdi
  __int64 *v2; // rbp
  int *v3; // rax
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v0 = qword_180702440;
  v1 = 0LL;
  v2 = (__int64 *)*((_QWORD *)qword_180702440 + 7);
  *((_DWORD *)qword_180702440 + 12) = -1;
  v3 = (int *)*((_QWORD *)v0 + 5);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  while ( --v4 >= 0 )
  {
    v5 = sub_180040E20(*((_QWORD *)v0 + 5), v4);
    sub_1800DDA54(v5, v2);
    sub_18004C7D0(*((int **)v0 + 5), v4);
  }
  sub_180111C80((__int64 *)v0 + 1, *((__int64 **)v0 + 7), 0);
  sub_180111C80((__int64 *)v0 + 3, *((__int64 **)v0 + 7), 0);
  do
  {
    v8 = Global_WindowsStorage_Untyped_rgshil(v7, v6);
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v1 + v8) + 72LL))(
               *(_QWORD *)(v1 + v8),
               0xFFFFFFFFLL);
    v1 += 8LL;
  }
  while ( v1 < 48 );
  return result;
}
