/*
 * XREFs of sub_18055BE90 @ 0x18055BE90
 * Callers:
 *     sub_18055B270 @ 0x18055B270 (sub_18055B270.c)
 *     sub_18055B550 @ 0x18055B550 (sub_18055B550.c)
 *     sub_18055B9C0 @ 0x18055B9C0 (sub_18055B9C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805553E0 @ 0x1805553E0 (sub_1805553E0.c)
 *     sub_18055B6E0 @ 0x18055B6E0 (sub_18055B6E0.c)
 *     sub_180564D50 @ 0x180564D50 (sub_180564D50.c)
 */

__int64 __fastcall sub_18055BE90(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rdx
  int v5; // edi
  IStream *v6; // rax
  IStream *v7; // rsi
  __int64 v8; // rdx

  v3 = (unsigned __int16 *)a1[26];
  v5 = -2147467259;
  if ( v3 && (a1[35] || a1[34]) )
  {
    v6 = sub_18055B6E0((__int64)a1, v3, a3, 0x1001u);
    v7 = v6;
    if ( v6 )
    {
      v8 = a1[35];
      if ( !v8 )
        v8 = a1[34];
      v5 = sub_1805553E0(v6, v8, a1[27]);
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
      if ( v5 >= 0 )
        return (unsigned int)sub_180564D50(a1);
    }
  }
  return (unsigned int)v5;
}
