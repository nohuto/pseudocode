/*
 * XREFs of sub_18012F2F8 @ 0x18012F2F8
 * Callers:
 *     sub_18012F1D0 @ 0x18012F1D0 (sub_18012F1D0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012FA7C @ 0x18012FA7C (sub_18012FA7C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012F2F8(_QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  _DWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_180114470(0x18uLL);
  v6 = v3;
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    v3[5] = 4;
    *(_QWORD *)v3 = off_1805CCC18;
    v6 = 0LL;
    ((void (__fastcall *)(_DWORD *))off_1805CCC18[1])(v3);
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v1 = -2147024882;
  }
  sub_18012FA7C(&v6);
  return v1;
}
