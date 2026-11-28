/*
 * XREFs of sub_18000866C @ 0x18000866C
 * Callers:
 *     sub_180008640 @ 0x180008640 (sub_180008640.c)
 *     sub_180319580 @ 0x180319580 (sub_180319580.c)
 *     sub_1803684A0 @ 0x1803684A0 (sub_1803684A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000866C(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, void **),
        void *a2,
        const QITAB *a3,
        const IID *a4,
        void **ppv)
{
  __int64 (__fastcall **v9)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, void *, __int64 *); // rbx
  HRESULT v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
  {
    v9 = (__int64 (__fastcall **)(_QWORD, void *, __int64 *))*a1;
    v13 = 0LL;
    v10 = *v9;
    sub_18001757C(&v13);
    v11 = v10(a1, &unk_180617D20, &v13);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, const IID *, void **))(*(_QWORD *)v13 + 32LL))(v13, a4, ppv);
      if ( v11 == -2147467262 )
      {
        v11 = QISearch(a2, a3, a4, ppv);
        if ( v11 == -2147467262 )
          v11 = (**a1)(a1, a4, ppv);
      }
    }
    sub_18001757C(&v13);
  }
  else
  {
    return (unsigned int)QISearch(a2, a3, a4, ppv);
  }
  return (unsigned int)v11;
}
