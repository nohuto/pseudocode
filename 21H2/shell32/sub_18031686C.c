/*
 * XREFs of sub_18031686C @ 0x18031686C
 * Callers:
 *     sub_180316CE0 @ 0x180316CE0 (sub_180316CE0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031686C(char *a1, __int64 a2, _QWORD *a3)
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
    sub_1800DBFF8((__int64)v6, a1, 145439);
    *v7 = off_1805DD028;
    v7[1] = off_1805DADD8;
    v7[2] = off_1805DADF8;
    v7[3] = off_1805DAE48;
    v7[4] = off_1805DCFF8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v7)(v7, &stru_180634200, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
