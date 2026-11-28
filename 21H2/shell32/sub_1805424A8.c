/*
 * XREFs of sub_1805424A8 @ 0x1805424A8
 * Callers:
 *     sub_1805425A8 @ 0x1805425A8 (sub_1805425A8.c)
 * Callees:
 *     sub_18008517C @ 0x18008517C (sub_18008517C.c)
 *     sub_1800851C8 @ 0x1800851C8 (sub_1800851C8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805424A8(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a3 || ((v4 = sub_180114470(0x40uLL)) == 0LL ? (v5 = 0LL) : (v5 = sub_1800851C8((__int64)v4)), (v8 = v5) != 0) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"Folder Enum Mode");
    sub_18008517C(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
