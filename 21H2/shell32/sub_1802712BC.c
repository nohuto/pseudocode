/*
 * XREFs of sub_1802712BC @ 0x1802712BC
 * Callers:
 *     sub_180218024 @ 0x180218024 (sub_180218024.c)
 *     sub_180218300 @ 0x180218300 (sub_180218300.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180269594 @ 0x180269594 (sub_180269594.c)
 */

__int64 __fastcall sub_1802712BC(_OWORD *a1, UINT a2, UINT a3, unsigned int a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  int v11; // edi
  char *v12; // rax
  __int64 v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)sub_1800B8AC0(0x58uLL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 5) = 1LL;
    *(_OWORD *)(v12 + 72) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    *((_QWORD *)v12 + 7) = 0LL;
    *((_QWORD *)v12 + 8) = 0LL;
    *(_QWORD *)v12 = off_1805D7ED8;
    *((_QWORD *)v12 + 1) = off_1805D7DA0;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v11 = sub_180269594(v13, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v13)(v13, &unk_180650890, a7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
