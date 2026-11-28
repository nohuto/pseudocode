/*
 * XREFs of sub_18001CD80 @ 0x18001CD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18001CD80(_QWORD *lpMem, char a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx

  v4 = lpMem + 2;
  v5 = 0LL;
  if ( lpMem[3] )
  {
    do
    {
      v7 = *(_QWORD *)(*v4 + 8 * v5);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      ++v5;
    }
    while ( v5 < v4[1] );
  }
  sub_18001CDF8(v4);
  sub_18001CDF8(v4);
  *lpMem = &off_1805B2198;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
