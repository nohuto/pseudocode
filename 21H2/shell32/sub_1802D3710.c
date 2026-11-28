/*
 * XREFs of sub_1802D3710 @ 0x1802D3710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1802D3710(__int64 *lpMem, char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  v4 = (void *)lpMem[5];
  lpMem[5] = 0LL;
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = lpMem[4];
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_18006AA60(lpMem + 3);
  v6 = (void *)lpMem[1];
  if ( v6 )
    CoTaskMemFree(v6);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
