/*
 * XREFs of sub_180433560 @ 0x180433560
 * Callers:
 *     sub_180434B54 @ 0x180434B54 (sub_180434B54.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180433560(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  int v6; // ebx
  LPVOID v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = sub_1800B8AC0(0x60uLL);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    sub_18006E0C0((__int64)v4);
    *v5 = &off_1805E96E0;
    v5[8] = 0LL;
    v5[9] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *((_DWORD *)v5 + 20) = *(_DWORD *)a1;
    v5[11] = *(_QWORD *)(a1 + 8);
    v9[0] = 1;
    v8 = *(LPVOID *)(a1 + 16);
    sub_180018090(v5 + 8);
    v6 = sub_180022C38(v5 + 8, (__int64)&stru_18061F048, &v8, v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v5)(v5, &stru_18061D028, a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
