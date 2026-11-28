/*
 * XREFs of sub_1803427A0 @ 0x1803427A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180343E60 @ 0x180343E60 (sub_180343E60.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803427A0(__int64 a1, __int64 a2, int a3, void **a4)
{
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // edi

  *a4 = 0LL;
  v7 = sub_1800B8AC0(0x30uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 + 136);
    *v7 = &off_1805DF9E8;
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1 - 8;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 9) = a3;
    v7[5] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(a1 - 8 + 80));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[5] + 8LL))(v7[5]);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = QISearch(v8, &stru_1805D0200, &stru_180622B88, a4);
    sub_180343E60(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
