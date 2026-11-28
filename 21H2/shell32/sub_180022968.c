/*
 * XREFs of sub_180022968 @ 0x180022968
 * Callers:
 *     sub_180022734 @ 0x180022734 (sub_180022734.c)
 * Callees:
 *     sub_180022A50 @ 0x180022A50 (sub_180022A50.c)
 *     sub_180022EF4 @ 0x180022EF4 (sub_180022EF4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180022968(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // edi

  *a10 = 0LL;
  v13 = sub_180114470(144LL, &unk_180704D38);
  if ( v13 )
    v14 = sub_180022EF4(v13, a1, a5, a7);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v15 = sub_180022A50(v14, a2, a4, a6);
    if ( v15 >= 0 )
      v15 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v14)(v14, &stru_18061D028, a10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
