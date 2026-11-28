/*
 * XREFs of sub_1803411F0 @ 0x1803411F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033F234 @ 0x18033F234 (sub_18033F234.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803411F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v6 = sub_180114470(0x88uLL);
    if ( v6 )
      v7 = sub_18033F234((__int64)v6);
    else
      v7 = 0LL;
    if ( v7 )
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    else
      v5 = -2147024882;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
