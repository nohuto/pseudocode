/*
 * XREFs of sub_180350944 @ 0x180350944
 * Callers:
 *     sub_180353D3C @ 0x180353D3C (sub_180353D3C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803528E0 @ 0x1803528E0 (sub_1803528E0.c)
 */

__int64 __fastcall sub_180350944(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  _OWORD *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(0x38uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    *v9 = off_1805E0218;
    v9[1] = off_1805E0248;
    *((_DWORD *)v9 + 4) = 1;
    *((_OWORD *)v9 + 2) = *(_OWORD *)&xmmword_180622258;
    *((_DWORD *)v9 + 12) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v10[2] = *(_OWORD *)a1;
    *((_DWORD *)v10 + 12) = *(_DWORD *)(a1 + 16);
    *((_QWORD *)v10 + 3) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = QISearch(v10, &stru_1805D1630, a3, a4);
    sub_1803528E0(v10);
  }
  return v8;
}
