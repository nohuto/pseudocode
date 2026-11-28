/*
 * XREFs of sub_1800BD090 @ 0x1800BD090
 * Callers:
 *     sub_180006318 @ 0x180006318 (sub_180006318.c)
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800BD090(int *a1)
{
  int i; // edi
  __int64 v3; // rax
  IUnknown **v4; // rsi
  IUnknown *v5; // rcx

  if ( a1 )
  {
    for ( i = 0; i < *a1; ++i )
    {
      v3 = sub_180040E20((__int64)a1, i);
      v4 = (IUnknown **)v3;
      v5 = *(IUnknown **)v3;
      if ( *(_QWORD *)v3 )
      {
        if ( *(char *)(v3 + 16) >= 0 )
        {
          IUnknown_SetSite(v5, 0LL);
          v5 = *v4;
        }
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
      }
    }
    sub_1800C4E80(a1);
  }
}
