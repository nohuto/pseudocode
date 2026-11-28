/*
 * XREFs of sub_18041C1D4 @ 0x18041C1D4
 * Callers:
 *     sub_18041C4B0 @ 0x18041C4B0 (sub_18041C4B0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041C2A8 @ 0x18041C2A8 (sub_18041C2A8.c)
 *     sub_18041C438 @ 0x18041C438 (sub_18041C438.c)
 *     sub_18041C730 @ 0x18041C730 (sub_18041C730.c)
 */

__int64 __fastcall sub_18041C1D4(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rcx
  __int64 v7; // r9

  *a1 = 0LL;
  v2 = sub_180114470(0xB0uLL);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = sub_18041C2A8(v2);
  *a1 = 0LL;
  v5 = v4;
  if ( sub_1800981D0(&iid, &iid) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else
  {
    if ( sub_1800981D0(v6, dword_1806184E8) )
    {
      *a1 = v5;
      v3 = 0;
    }
    else
    {
      v3 = sub_18041C438(v5 + 8, v7, a1);
      if ( v3 < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v5 )
    sub_18041C730(v5);
  return (unsigned int)v3;
}
