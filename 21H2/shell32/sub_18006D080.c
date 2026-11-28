/*
 * XREFs of sub_18006D080 @ 0x18006D080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D170 @ 0x18006D170 (sub_18006D170.c)
 *     sub_18006D1A0 @ 0x18006D1A0 (sub_18006D1A0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006D080(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  void *v6; // rbx
  HRESULT v7; // edi
  __int64 (__fastcall ***v8)(void *, __int64, _QWORD *); // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x48uLL);
  if ( v5 )
    v6 = (void *)sub_18006D1A0(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805B8660, &stru_18061C8D8, &ppv);
    sub_18006D170(v6);
    v8 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv;
  }
  else
  {
    v8 = 0LL;
    v7 = -2147024882;
    ppv = 0LL;
  }
  if ( v7 >= 0 )
  {
    v7 = (**v8)(v8, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
