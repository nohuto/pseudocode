/*
 * XREFs of sub_18020E444 @ 0x18020E444
 * Callers:
 *     sub_18020A690 @ 0x18020A690 (sub_18020A690.c)
 *     sub_1802BB430 @ 0x1802BB430 (sub_1802BB430.c)
 *     sub_1803C2060 @ 0x1803C2060 (sub_1803C2060.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DE08 @ 0x18020DE08 (sub_18020DE08.c)
 */

__int64 __fastcall sub_18020E444(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax

  *a1 = 0LL;
  if ( (a4 & 1) != 0 )
  {
    *a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    sub_18020DE08(*a1, (__int64)L"_____________________________________________");
    sub_18020DE08(*a1, a3);
    return sub_18020DE08(*a1, (__int64)&pszStart);
  }
  return result;
}
