/*
 * XREFs of sub_18004F2D0 @ 0x18004F2D0
 * Callers:
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     sub_18004D370 @ 0x18004D370 (sub_18004D370.c)
 *     sub_18004DE00 @ 0x18004DE00 (sub_18004DE00.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 *     sub_180334684 @ 0x180334684 (sub_180334684.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_1803AF188 @ 0x1803AF188 (sub_1803AF188.c)
 *     sub_1803BAC5C @ 0x1803BAC5C (sub_1803BAC5C.c)
 *     sub_180404750 @ 0x180404750 (sub_180404750.c)
 *     sub_180419F90 @ 0x180419F90 (sub_180419F90.c)
 *     sub_180451A00 @ 0x180451A00 (sub_180451A00.c)
 *     sub_180454D88 @ 0x180454D88 (sub_180454D88.c)
 *     sub_180555BA0 @ 0x180555BA0 (sub_180555BA0.c)
 *     sub_180556F2C @ 0x180556F2C (sub_180556F2C.c)
 *     sub_180557BA8 @ 0x180557BA8 (sub_180557BA8.c)
 *     sub_180558D20 @ 0x180558D20 (sub_180558D20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004F2D0(
        int (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v2; // ebx
  int (__fastcall **v5)(_QWORD, const IID *, __int64 *); // rax
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == (int (__fastcall ***)(_QWORD, const IID *, __int64 *))a2 )
    return 1LL;
  v5 = *a1;
  v8 = 0LL;
  v7 = 0LL;
  if ( (*v5)(a1, &iid, &v8) >= 0 )
  {
    v6 = (**a2)(a2, &iid, &v7);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v6 >= 0 && v8 == v7 )
      return 1;
  }
  return v2;
}
