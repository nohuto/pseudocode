/*
 * XREFs of sub_1801F2A58 @ 0x1801F2A58
 * Callers:
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 */

__int64 __fastcall sub_1801F2A58(__int64 a1, const ITEMIDLIST *a2, int a3, int a4)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 31LL, &unk_18064EAD8);
  v8 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( v8 >= 0 )
  {
    v8 = sub_18023F04C(
           2 - (unsigned int)(a4 != 0),
           a3,
           0,
           (_DWORD)ppv,
           a4 == 0 ? 0x20000 : 0,
           *(_QWORD *)(a1 + 704),
           0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
