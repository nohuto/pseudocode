/*
 * XREFs of sub_18035C9E4 @ 0x18035C9E4
 * Callers:
 *     sub_18035A100 @ 0x18035A100 (sub_18035A100.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803595E0 @ 0x1803595E0 (sub_1803595E0.c)
 *     sub_18035A5E0 @ 0x18035A5E0 (sub_18035A5E0.c)
 *     sub_18035A610 @ 0x18035A610 (sub_18035A610.c)
 */

__int64 __fastcall sub_18035C9E4(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x70uLL);
  if ( v6 )
    v7 = (void *)sub_1803595E0((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D17A0, &stru_180618C18, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
      if ( v5 >= 0 )
        v5 = sub_18035A610((LPARAM)v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_18035A5E0((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
