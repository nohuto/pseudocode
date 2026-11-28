/*
 * XREFs of sub_1804AEAF4 @ 0x1804AEAF4
 * Callers:
 *     sub_1804AADB0 @ 0x1804AADB0 (sub_1804AADB0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AA388 @ 0x1804AA388 (sub_1804AA388.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AEAF4(char *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi

  *a5 = 0LL;
  v8 = sub_180114470(0x60uLL);
  if ( v8 )
    v9 = sub_1804AA388(v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v9)(v9, &stru_180634200, a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
