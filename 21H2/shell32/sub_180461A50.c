/*
 * XREFs of sub_180461A50 @ 0x180461A50
 * Callers:
 *     sub_1804B97E0 @ 0x1804B97E0 (sub_1804B97E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461E10 @ 0x180461E10 (sub_180461E10.c)
 */

__int64 __fastcall sub_180461A50(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v4; // rax
  _BYTE v6[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_DWORD *)(a1 + 40);
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 104LL))(a1, v6, 260LL);
  return sub_180461E10(*(_QWORD *)(a1 + 32), v4, v2, v1);
}
