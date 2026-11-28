/*
 * XREFs of sub_180556744 @ 0x180556744
 * Callers:
 *     sub_180554070 @ 0x180554070 (sub_180554070.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805553E0 @ 0x1805553E0 (sub_1805553E0.c)
 */

__int64 __fastcall sub_180556744(__int64 a1, __int64 a2)
{
  int v4; // edi
  IStream *v5; // rax
  IStream *v6; // rbx

  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 384) )
  {
    v4 = -2147024882;
    v5 = SHCreateMemStream(0LL, 0);
    v6 = v5;
    if ( v5 )
    {
      v4 = sub_1805553E0(v5, *(_QWORD *)(a1 + 384), *(_QWORD *)(a1 + 320));
      if ( v4 >= 0 )
      {
        *(_QWORD *)(a2 + 8) = v6;
        *(_WORD *)a2 = 13;
        ((void (__fastcall *)(IStream *))v6->lpVtbl->AddRef)(v6);
      }
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v4;
}
