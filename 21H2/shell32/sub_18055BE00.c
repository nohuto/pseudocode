/*
 * XREFs of sub_18055BE00 @ 0x18055BE00
 * Callers:
 *     sub_18055B550 @ 0x18055B550 (sub_18055B550.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180555338 @ 0x180555338 (sub_180555338.c)
 *     sub_18055B6E0 @ 0x18055B6E0 (sub_18055B6E0.c)
 */

__int64 __fastcall sub_18055BE00(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rdx
  unsigned int v5; // ebx
  IStream *v6; // rsi

  v3 = *(unsigned __int16 **)(a1 + 208);
  v5 = -2147467259;
  if ( v3 )
  {
    if ( *(_QWORD *)(a1 + 216) )
    {
      v6 = sub_18055B6E0(a1, v3, a3, 0);
      if ( v6 )
      {
        sub_1805552FC((void **)(a1 + 272));
        v5 = sub_180555338(v6, (_QWORD *)(a1 + 272), *(_QWORD *)(a1 + 216));
        ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
      }
    }
  }
  return v5;
}
