/*
 * XREFs of sub_1803D60C0 @ 0x1803D60C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D60C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)sub_1800B8AC0(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 20) = 0LL;
    *(_QWORD *)(v5 + 28) = 0LL;
    *((_DWORD *)v5 + 9) = 0;
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = off_1805E3D98;
    *((_QWORD *)v5 + 1) = off_1805DA508;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
