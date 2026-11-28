/*
 * XREFs of sub_1803D9800 @ 0x1803D9800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D9800(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x70uLL);
  v6 = v5;
  if ( v5 )
  {
    memset(v5, 0, 0x70uLL);
    sub_18010A35C((__int64)v6);
    v6[2] = off_1805E4188;
    *v6 = off_1805D5600;
    v6[3] = off_1805D5630;
    v6[4] = off_1805D55D8;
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
