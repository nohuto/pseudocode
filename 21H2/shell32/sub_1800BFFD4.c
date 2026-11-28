/*
 * XREFs of sub_1800BFFD4 @ 0x1800BFFD4
 * Callers:
 *     sub_1800C0220 @ 0x1800C0220 (sub_1800C0220.c)
 *     sub_180211690 @ 0x180211690 (sub_180211690.c)
 *     sub_180454F2C @ 0x180454F2C (sub_180454F2C.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_1800C0020 @ 0x1800C0020 (sub_1800C0020.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E100 @ 0x18021E100 (sub_18021E100.c)
 */

__int64 __fastcall sub_1800BFFD4(const ITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ID; // rax
  void (*v7)(void); // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( (int)sub_18021E100(a1, a3, 0LL, &v8) < 0 )
      return v3;
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_7:
    v3 = 1;
    v7();
    return v3;
  }
  ID = ILFindLastID(a1);
  if ( (int)sub_1800C0020(ID, a3, &v8) >= 0 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
    goto LABEL_7;
  }
  return v3;
}
