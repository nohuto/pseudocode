/*
 * XREFs of sub_1805767DC @ 0x1805767DC
 * Callers:
 *     sub_180576B80 @ 0x180576B80 (sub_180576B80.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805767DC(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _OWORD *v5; // rax
  _OWORD *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = sub_1800B8AC0(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_1805F52C0;
    *((_QWORD *)v5 + 1) = off_1805F5300;
    *((_BYTE *)v5 + 16) = 1;
    *((_DWORD *)v5 + 5) = 1;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a1 )
    {
      v7 = *(__int64 **)a1;
      if ( *(_QWORD *)a1 )
      {
        v8 = *v7;
        *v7 = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      v9 = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v6 + 3) = v8;
      *((_DWORD *)v6 + 8) = v9;
    }
    v10 = *(_QWORD *)v6;
    *a2 = v6;
    (*(void (__fastcall **)(_OWORD *))(v10 + 8))(v6);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
