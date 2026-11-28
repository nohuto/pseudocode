/*
 * XREFs of sub_18001B450 @ 0x18001B450
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B4DC @ 0x18001B4DC (sub_18001B4DC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B450(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(120LL, &unk_180704D38);
  if ( v5 )
    v6 = sub_18001B4DC(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
