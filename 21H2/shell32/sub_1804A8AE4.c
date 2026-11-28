/*
 * XREFs of sub_1804A8AE4 @ 0x1804A8AE4
 * Callers:
 *     sub_1804A8BC4 @ 0x1804A8BC4 (sub_1804A8BC4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A8AE4(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *); // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  v6 = *(__int64 (__fastcall ****)(_QWORD, void *))(a1 + 112);
  if ( v6 )
  {
    v5 = (**v6)(v6, &unk_18061E328);
    if ( v5 < 0 )
    {
      ppvOut = 0LL;
      v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 112), &CLSID_IFolderView, &stru_18061ED18, &ppvOut);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, __int64 *, void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &qword_180618D80,
               &unk_18061E328,
               a3);
      sub_1800056F0((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)v5;
}
