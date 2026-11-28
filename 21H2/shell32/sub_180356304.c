/*
 * XREFs of sub_180356304 @ 0x180356304
 * Callers:
 *     sub_180356CB4 @ 0x180356CB4 (sub_180356CB4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180352B3C @ 0x180352B3C (sub_180352B3C.c)
 *     sub_1803538B4 @ 0x1803538B4 (sub_1803538B4.c)
 *     sub_180354C5C @ 0x180354C5C (sub_180354C5C.c)
 */

__int64 __fastcall sub_180356304(__int64 a1)
{
  char v1; // si
  int v3; // edi
  __int64 v4; // rax

  v1 = *(_BYTE *)(a1 + 704);
  *(_BYTE *)(a1 + 704) = v1 | 2;
  v3 = sub_180352B3C(a1);
  if ( !v3 )
  {
    if ( *(_QWORD *)(a1 + 656) )
    {
      v3 = sub_1803538B4(a1);
      if ( v3 < 0 )
        goto LABEL_5;
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 32LL))(
             *(_QWORD *)(a1 + 456),
             *(_QWORD *)(a1 + 656));
      CoTaskMemFree(*(LPVOID *)(a1 + 648));
      v4 = *(_QWORD *)(a1 + 656);
      *(_QWORD *)(a1 + 656) = 0LL;
      *(_DWORD *)(a1 + 472) = 0;
      *(_BYTE *)(a1 + 704) &= ~0x40u;
      *(_DWORD *)(a1 + 684) = 0;
      *(_DWORD *)(a1 + 680) = 0;
      *(_QWORD *)(a1 + 648) = v4;
      if ( v3 < 0 )
LABEL_5:
        sub_180354C5C(a1);
    }
  }
  *(_BYTE *)(a1 + 704) &= ~2u;
  *(_BYTE *)(a1 + 704) |= v1 & 2;
  return (unsigned int)v3;
}
