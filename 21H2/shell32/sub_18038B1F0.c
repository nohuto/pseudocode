/*
 * XREFs of sub_18038B1F0 @ 0x18038B1F0
 * Callers:
 *     sub_180389350 @ 0x180389350 (sub_180389350.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180364B38 @ 0x180364B38 (sub_180364B38.c)
 *     sub_18038BB3C @ 0x18038BB3C (sub_18038BB3C.c)
 *     sub_1804AA2C8 @ 0x1804AA2C8 (sub_1804AA2C8.c)
 *     sub_1804AD7A0 @ 0x1804AD7A0 (sub_1804AD7A0.c)
 */

__int64 __fastcall sub_18038B1F0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  LPVOID v8; // rax
  void *v9; // rdi
  int v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v8 = sub_180114470(0x98uLL);
  if ( v8 )
    v9 = (void *)sub_1804AA2C8(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = QISearch(v9, &stru_1805D2A90, &stru_1806226E8, &ppv);
    sub_1804AD7A0(v9);
    if ( v10 >= 0 )
    {
      v12 = sub_18038BB3C(v11, a2);
      sub_180364B38((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv, v12);
      v10 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 136), a2, (LPITEMIDLIST *)&pv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)ppv + 32LL))(ppv, pv);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a3, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
