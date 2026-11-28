/*
 * XREFs of sub_1800561B0 @ 0x1800561B0
 * Callers:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800561B0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx

  *a2 = 0LL;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(24LL, &unk_180704D38);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 0;
    *(_QWORD *)v5 = &off_1805BE180;
    *(_QWORD *)(v5 + 16) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v3 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v3)(v3, &unk_18061F2A8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
