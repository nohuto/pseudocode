/*
 * XREFs of sub_180514F50 @ 0x180514F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180514F50(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x50uLL);
    v7[3] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    *v7 = off_1805F1CC8;
    v7[1] = off_1805F1D30;
    v7[2] = off_1805F1D50;
    *((_DWORD *)v7 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
