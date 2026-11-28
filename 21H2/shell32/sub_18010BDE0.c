/*
 * XREFs of sub_18010BDE0 @ 0x18010BDE0
 * Callers:
 *     sub_18010BD70 @ 0x18010BD70 (sub_18010BD70.c)
 *     sub_18035F7C4 @ 0x18035F7C4 (sub_18035F7C4.c)
 *     sub_180539C98 @ 0x180539C98 (sub_180539C98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010BDE0(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &pidl);
  v2 = 0;
  v3 = (int *)&unk_180638D78;
  do
  {
    if ( SHGetSpecialFolderLocation_0(0LL, *v3, &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      CoTaskMemFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 3 );
  return 0LL;
}
