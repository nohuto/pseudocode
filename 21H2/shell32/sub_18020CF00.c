/*
 * XREFs of sub_18020CF00 @ 0x18020CF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 */

__int64 __fastcall sub_18020CF00(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_9:
    LOBYTE(v2) = (unsigned int)sub_180220888(a1 - 8) == 0;
    return v2;
  }
  if ( *(_QWORD *)(a1 + 1208) )
  {
    v5 = sub_1800768E0(*(_QWORD *)(a1 + 1296));
    if ( v5 >= 2 && (v5 <= 4 || v5 == 6 || v5 == 8) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1208) + 72LL))(
        *(_QWORD *)(a1 + 1208),
        a2,
        a2 + 4);
    else
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1208) + 64LL))(
        *(_QWORD *)(a1 + 1208),
        a2,
        a2 + 4);
    goto LABEL_9;
  }
  return 2147500037LL;
}
