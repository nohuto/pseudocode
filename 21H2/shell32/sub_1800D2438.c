/*
 * XREFs of sub_1800D2438 @ 0x1800D2438
 * Callers:
 *     sub_1800D1F68 @ 0x1800D1F68 (sub_1800D1F68.c)
 *     sub_1800D2334 @ 0x1800D2334 (sub_1800D2334.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D2560 @ 0x1800D2560 (sub_1800D2560.c)
 *     sub_1800D276C @ 0x1800D276C (sub_1800D276C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D2438(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_18001757C(&v7);
  v4 = sub_1800D2560(&v7, a2);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = sub_1800D276C(a1, 4096LL);
    if ( v4 >= 0 )
    {
      if ( *a1 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(*(_QWORD *)*a1 + 72LL))(
               *a1,
               L"File System Bind Data",
               v5);
      else
        v4 = -2147024882;
    }
  }
  sub_18001757C(&v7);
  return (unsigned int)v4;
}
