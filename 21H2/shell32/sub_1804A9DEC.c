/*
 * XREFs of sub_1804A9DEC @ 0x1804A9DEC
 * Callers:
 *     sub_1804A8950 @ 0x1804A8950 (sub_1804A8950.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A7E48 @ 0x1804A7E48 (sub_1804A7E48.c)
 *     sub_1804A8758 @ 0x1804A8758 (sub_1804A8758.c)
 *     sub_1804A9EEC @ 0x1804A9EEC (sub_1804A9EEC.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804A9DEC(__int64 a1, IShellFolder *a2, ITEMIDLIST *a3)
{
  bool v6; // di
  __int64 v7; // rcx
  bool v8; // bl
  char v9; // al
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  v6 = 1;
  v8 = 0;
  if ( (unsigned int)sub_18008A1F8(a2, a3, (__int64)a3, 0x10000) && !(unsigned __int8)sub_1804A9EEC(v7, a2, a3) )
    return 0;
  if ( sub_1804A8758(a1) )
  {
    v6 = 0;
    ppvItem = 0LL;
    sub_18001757C((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &stru_18061F1E8, &ppvItem) >= 0 )
    {
      v9 = sub_1804A7E48((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem);
      v6 = (v9 & 0x1F) != 0;
      if ( (*(_BYTE *)(a1 + 144) & 4) != 0 )
      {
        if ( (v9 & 2) == 0 )
          v8 = (v9 & 0x1F) != 0;
        v6 = v8;
      }
    }
    sub_18001757C((__int64 *)&ppvItem);
  }
  return v6;
}
