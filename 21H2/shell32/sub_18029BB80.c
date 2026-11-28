/*
 * XREFs of sub_18029BB80 @ 0x18029BB80
 * Callers:
 *     sub_18029CA00 @ 0x18029CA00 (sub_18029CA00.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029E66C @ 0x18029E66C (sub_18029E66C.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 */

__int64 __fastcall sub_18029BB80(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v5; // zf
  void *v7; // [rsp+20h] [rbp-18h]

  if ( (*(_BYTE *)(a1 + 256) & 0x10) == 0 )
    *(_DWORD *)(a1 + 564) |= 0x200u;
  if ( *(_QWORD *)(a1 + 584) )
  {
    if ( a2 )
      return sub_18029EED4(a1 - 32, a3);
    return 2147549183LL;
  }
  if ( *(_QWORD *)(a1 + 568) )
    return 2147549183LL;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 568) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *(_DWORD *)(a1 + 256) |= 1u;
  v5 = *(_QWORD *)(a1 + 600) == 0LL;
  *(_DWORD *)(a1 + 260) = a3;
  if ( v5 )
    sub_180013534(
      hInstance,
      29442LL,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
      v7,
      (char *)(a1 + 600));
  return sub_18029E66C(a1 - 32, a3);
}
