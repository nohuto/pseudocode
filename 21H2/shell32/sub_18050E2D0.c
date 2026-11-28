/*
 * XREFs of sub_18050E2D0 @ 0x18050E2D0
 * Callers:
 *     sub_18050DBC0 @ 0x18050DBC0 (sub_18050DBC0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18050E2D0(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_180114470(0x20uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[2] = 0LL;
    *v3 = off_1805F19E0;
    v3[1] = off_1805F19B0;
    *((_DWORD *)v3 + 6) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
    v5 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v4)(v4, &unk_180672E48, a2);
  else
    v5 = -2147024882;
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v5;
}
