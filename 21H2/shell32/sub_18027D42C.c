/*
 * XREFs of sub_18027D42C @ 0x18027D42C
 * Callers:
 *     sub_180284EF8 @ 0x180284EF8 (sub_180284EF8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027D42C(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_180114470(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = 0LL;
    *((_DWORD *)v3 + 8) = 1;
    *v3 = off_1805D8378;
    v3[2] = off_1805D8458;
    v3[3] = off_1805D84B0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, IID *, _QWORD *))*v4)(v4, &stru_18061F7A8, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v5;
}
