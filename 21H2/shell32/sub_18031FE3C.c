/*
 * XREFs of sub_18031FE3C @ 0x18031FE3C
 * Callers:
 *     sub_180320CA0 @ 0x180320CA0 (sub_180320CA0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180320414 @ 0x180320414 (sub_180320414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031FE3C(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x68uLL);
  if ( v5 )
    v6 = sub_180320414(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = (**(__int64 (__fastcall ***)(__int64, IID *, _QWORD *))v6)(v6, &stru_18061F7A8, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
