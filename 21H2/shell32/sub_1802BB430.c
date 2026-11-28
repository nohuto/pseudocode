/*
 * XREFs of sub_1802BB430 @ 0x1802BB430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206B90 @ 0x180206B90 (sub_180206B90.c)
 *     sub_18020E19C @ 0x18020E19C (sub_18020E19C.c)
 *     sub_18020E444 @ 0x18020E444 (sub_18020E444.c)
 *     sub_18057C9E0 @ 0x18057C9E0 (sub_18057C9E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BB430(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, void **),
        _QWORD *a4)
{
  int v8; // r14d
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  sub_18020E444(&v11, (__int64)a3, (__int64)L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  *a4 = sub_18057C9E0(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL)) + 8;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*a3)[4])(a3);
  if ( v8 >= 0 )
  {
    sub_18020E19C(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40), a2, a3, &v10);
    *a4 += v10;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*a3)[5])(a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  sub_180206B90(&v11);
  return (unsigned int)v8;
}
