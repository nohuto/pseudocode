/*
 * XREFs of sub_180448940 @ 0x180448940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180448AF0 @ 0x180448AF0 (sub_180448AF0.c)
 */

__int64 __fastcall sub_180448940(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v3; // ebx
  __int64 v4; // rcx
  LPVOID pv; // [rsp+30h] [rbp-9h] BYREF
  __int64 v7; // [rsp+38h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp+7h] BYREF
  PROPVARIANT v9; // [rsp+58h] [rbp+1Fh] BYREF
  PROPVARIANT v10; // [rsp+70h] [rbp+37h] BYREF

  v3 = sub_180081AB4(a2, (__int64)&stru_18061F0F8, &v7, &pv);
  if ( v3 >= 0 )
  {
    v3 = sub_1800B38F4(
           L"prop:~System.ItemNameDisplay;~System.DefaultSaveLocationDisplay;~System.LibraryLocationSupportStatus;~System.ParsingPath",
           (__int64)&v10);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 352) + 152LL))(
             *(_QWORD *)(a1 + 352),
             pv,
             &unk_1806393D0,
             &v10);
      if ( v3 >= 0 )
      {
        v3 = sub_1800B38F4(L"gamma", (__int64)&v9);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, void *, PROPVARIANT *))(**(_QWORD **)(a1 + 352) + 152LL))(
                 *(_QWORD *)(a1 + 352),
                 pv,
                 &unk_180639330,
                 &v9);
          if ( v3 >= 0 )
          {
            v3 = sub_180448AF0(a1 + 24, pv, 0LL);
            if ( v3 >= 0 )
            {
              v4 = *(_QWORD *)(a1 + 352);
              pvar.lVal = 0;
              pvar.vt = 19;
              v3 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, PROPVARIANT *))(*(_QWORD *)v4 + 152LL))(
                     v4,
                     pv,
                     &unk_180626058,
                     &pvar);
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&v9);
        }
      }
      PropVariantClear(&v10);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
