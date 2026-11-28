/*
 * XREFs of sub_1803C506C @ 0x1803C506C
 * Callers:
 *     sub_1803C58C0 @ 0x1803C58C0 (sub_1803C58C0.c)
 *     sub_1803C5960 @ 0x1803C5960 (sub_1803C5960.c)
 *     sub_1803C5C60 @ 0x1803C5C60 (sub_1803C5C60.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C5120 @ 0x1803C5120 (sub_1803C5120.c)
 *     sub_1803C5B30 @ 0x1803C5B30 (sub_1803C5B30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C506C(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_1800B8AC0(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &off_1805E3048;
    v4[2] = 1;
    *((_QWORD *)v4 + 4) = a2;
    *((_QWORD *)v4 + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1803C5120(v5, a1);
    sub_1803C5B30(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
