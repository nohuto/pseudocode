/*
 * XREFs of sub_180341130 @ 0x180341130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033F1D4 @ 0x18033F1D4 (sub_18033F1D4.c)
 */

__int64 __fastcall sub_180341130(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x78uLL);
  if ( v5 )
    v6 = sub_18033F1D4((__int64)v5);
  else
    v6 = 0LL;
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
