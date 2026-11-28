/*
 * XREFs of sub_18048B3F0 @ 0x18048B3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 */

__int64 __fastcall sub_18048B3F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int *v6; // r14
  _UNKNOWN **v7; // rcx
  SIZE_T v8; // rcx
  LPVOID v9; // rax
  __int64 v10; // rcx

  v2 = 0;
  if ( !a2 )
  {
    v5 = -2147024809;
LABEL_12:
    v7 = (_UNKNOWN **)off_1806FE008;
LABEL_13:
    if ( v7 != &off_1806FE008 && (*((_BYTE *)v7 + 28) & 2) != 0 )
      sub_1801FCE58((__int64)v7[2], 0x5Fu, (__int64)&unk_18066E498, v5);
    return (unsigned int)v5;
  }
  sub_1800593E8((_QWORD *)(a1 + 64), a2);
  v6 = (int *)(a1 + 56);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 56);
  v7 = (_UNKNOWN **)off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x5Eu, (__int64)&unk_18066E498, *v6);
    v7 = (_UNKNOWN **)off_1806FE008;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  v8 = 4LL * (unsigned int)*v6;
  *(_DWORD *)(a1 + 40) = 0;
  v9 = CoTaskMemAlloc(v8);
  *(_QWORD *)(a1 + 48) = v9;
  if ( !v9 )
  {
    v5 = -2147024882;
    goto LABEL_12;
  }
  v5 = 0;
  if ( *v6 )
  {
    do
    {
      v10 = v2++;
      *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4 * v10) = 3;
    }
    while ( v2 < *v6 );
  }
  *(_BYTE *)(a1 + 36) = 1;
  return (unsigned int)v5;
}
