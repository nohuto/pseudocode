/*
 * XREFs of sub_18021A3C4 @ 0x18021A3C4
 * Callers:
 *     sub_180208BC0 @ 0x180208BC0 (sub_180208BC0.c)
 *     sub_180208F30 @ 0x180208F30 (sub_180208F30.c)
 * Callees:
 *     sub_1800357F0 @ 0x1800357F0 (sub_1800357F0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021A3C4(void **a1, unsigned int a2, int a3, _QWORD *a4)
{
  int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(0x38uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    *((_DWORD *)v9 + 6) = 1;
    v9[5] = 0LL;
    v9[6] = 0LL;
    *v9 = off_1805D6840;
    v9[2] = off_1805D6870;
    v9[4] = off_1805D6838;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    *((_DWORD *)v10 + 13) = a3;
    v8 = sub_1800357F0(a2, a1, (unsigned int *)v10 + 12, v10 + 5);
    if ( v8 == 1 )
      v8 = 0;
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v10)(v10, &stru_180622B88, a4);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
