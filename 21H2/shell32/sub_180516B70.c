/*
 * XREFs of sub_180516B70 @ 0x180516B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516B70(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x60uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    *((_DWORD *)v5 + 8) = 1;
    *v5 = off_1805F1EE8;
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[1] = off_1805F1F50;
    v5[2] = off_1805F1EB8;
    v5[9] = 0LL;
    *((_DWORD *)v5 + 20) = 0;
    *((_DWORD *)v5 + 21) = 0;
    *((_DWORD *)v5 + 22) = 0;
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
