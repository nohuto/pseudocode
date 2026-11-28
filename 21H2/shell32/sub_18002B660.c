/*
 * XREFs of sub_18002B660 @ 0x18002B660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BA50 @ 0x18002BA50 (sub_18002BA50.c)
 *     sub_18002BA98 @ 0x18002BA98 (sub_18002BA98.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002B660(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // edi
  void *v6; // rax
  void *v7; // rbx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (void *)sub_1800B8AC0(0xC8uLL);
  ppv = v6;
  if ( v6 )
    v7 = (void *)sub_18002BA98(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805BDCD0, &stru_18061E778, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v5 >= 0 )
        v5 = QISearch(v7, &stru_1805BDCD0, &stru_18061E758, a3);
    }
    sub_18002BA50(v7);
  }
  return (unsigned int)v5;
}
