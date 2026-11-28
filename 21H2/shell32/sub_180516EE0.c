/*
 * XREFs of sub_180516EE0 @ 0x180516EE0
 * Callers:
 *     sub_180516FB8 @ 0x180516FB8 (sub_180516FB8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516EE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v3; // rdi
  HRESULT Malloc; // ebx
  _OWORD *v6; // rax
  _OWORD *v7; // rcx

  *a3 = 0LL;
  v3 = 0LL;
  Malloc = -2147024882;
  v6 = sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *(_QWORD *)v6 = &off_1805CF6E8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v3 = v7;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 8LL))(v7);
    Malloc = 0;
  }
  if ( Malloc >= 0 )
  {
    *((_QWORD *)v3 + 3) = 0x20000LL;
    Malloc = CoGetMalloc(1u, (LPMALLOC *)v3 + 2);
    if ( Malloc >= 0 )
      Malloc = (**(__int64 (__fastcall ***)(_OWORD *, void *, _QWORD *))v3)(v3, &unk_180673390, a3);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Malloc;
}
