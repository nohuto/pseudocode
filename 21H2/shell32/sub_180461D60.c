/*
 * XREFs of sub_180461D60 @ 0x180461D60
 * Callers:
 *     sub_1804619D0 @ 0x1804619D0 (sub_1804619D0.c)
 *     sub_180461AE0 @ 0x180461AE0 (sub_180461AE0.c)
 *     sub_180461BC0 @ 0x180461BC0 (sub_180461BC0.c)
 *     sub_180461C10 @ 0x180461C10 (sub_180461C10.c)
 *     sub_180461CC0 @ 0x180461CC0 (sub_180461CC0.c)
 *     sub_180461E80 @ 0x180461E80 (sub_180461E80.c)
 * Callees:
 *     sub_18010F83C @ 0x18010F83C (sub_18010F83C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461E10 @ 0x180461E10 (sub_180461E10.c)
 */

HKEY __fastcall sub_180461D60(_DWORD *a1, const WCHAR *a2, unsigned int a3, unsigned int a4)
{
  HKEY v8; // rbx
  HKEY v9; // rax
  HKEY v10; // rdi
  __int64 v11; // r8
  HKEY v12; // rax

  v8 = 0LL;
  v9 = (HKEY)(*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, a3);
  v10 = v9;
  if ( a4 == -1 )
    a4 = a1[7];
  if ( v9 )
  {
    if ( a2 && *a2 )
    {
      v11 = (unsigned int)a1[10];
      if ( a3 )
        v12 = (HKEY)sub_180461E10(v9, a2, v11, a4);
      else
        v12 = sub_18010F83C(v9, a2, v11);
      v8 = v12;
      (*(void (__fastcall **)(_DWORD *, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v10);
    }
    else
    {
      return v9;
    }
  }
  return v8;
}
