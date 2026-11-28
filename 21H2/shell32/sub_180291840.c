/*
 * XREFs of sub_180291840 @ 0x180291840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180291840(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  v4 = lpMem[12];
  if ( v4 )
  {
    o_free(v4);
    lpMem[12] = 0LL;
  }
  *((_DWORD *)lpMem + 26) = 0;
  *((_DWORD *)lpMem + 27) = 0;
  v5 = lpMem[10];
  if ( v5 )
  {
    lpMem[10] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_18001757C(lpMem + 9);
  *((_DWORD *)lpMem + 13) = -1073741823;
  sub_18001757C(lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
