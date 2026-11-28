/*
 * XREFs of sub_1804E3DF0 @ 0x1804E3DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E3DF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    *((_DWORD *)v5 + 6) = 1;
    *((_BYTE *)v5 + 28) = 1;
    *v5 = off_1805F0730;
    v5[2] = off_1805F06D8;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
