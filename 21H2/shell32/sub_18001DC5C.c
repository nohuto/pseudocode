/*
 * XREFs of sub_18001DC5C @ 0x18001DC5C
 * Callers:
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     sub_18002B3B0 @ 0x18002B3B0 (sub_18002B3B0.c)
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 *     sub_1802296F8 @ 0x1802296F8 (sub_1802296F8.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022C364 @ 0x18022C364 (sub_18022C364.c)
 *     sub_18029C044 @ 0x18029C044 (sub_18029C044.c)
 *     sub_18029C250 @ 0x18029C250 (sub_18029C250.c)
 *     sub_1802EDB70 @ 0x1802EDB70 (sub_1802EDB70.c)
 *     sub_1803644A0 @ 0x1803644A0 (sub_1803644A0.c)
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2BB0 @ 0x1803E2BB0 (sub_1803E2BB0.c)
 *     sub_18040C854 @ 0x18040C854 (sub_18040C854.c)
 *     sub_1804A2580 @ 0x1804A2580 (sub_1804A2580.c)
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 *     sub_1804A2D10 @ 0x1804A2D10 (sub_1804A2D10.c)
 *     sub_1804A2E00 @ 0x1804A2E00 (sub_1804A2E00.c)
 *     sub_1804A2FF0 @ 0x1804A2FF0 (sub_1804A2FF0.c)
 *     sub_1804A31B0 @ 0x1804A31B0 (sub_1804A31B0.c)
 *     sub_1804A3360 @ 0x1804A3360 (sub_1804A3360.c)
 *     sub_1804A3430 @ 0x1804A3430 (sub_1804A3430.c)
 *     sub_1804B4E40 @ 0x1804B4E40 (sub_1804B4E40.c)
 *     sub_1804B5430 @ 0x1804B5430 (sub_1804B5430.c)
 *     sub_18051FCA8 @ 0x18051FCA8 (sub_18051FCA8.c)
 *     sub_180520134 @ 0x180520134 (sub_180520134.c)
 *     sub_180523280 @ 0x180523280 (sub_180523280.c)
 *     sub_18052FC30 @ 0x18052FC30 (sub_18052FC30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001DC5C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &unk_18061F088,
         &unk_18061F3A8,
         &v10) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a4, a5);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v9);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v7 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a4, a5);
  return (unsigned int)v7;
}
