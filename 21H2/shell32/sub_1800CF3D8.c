/*
 * XREFs of sub_1800CF3D8 @ 0x1800CF3D8
 * Callers:
 *     sub_1800CF1EC @ 0x1800CF1EC (sub_1800CF1EC.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_18021C528 @ 0x18021C528 (sub_18021C528.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E2E8 @ 0x18021E2E8 (sub_18021E2E8.c)
 */

void __fastcall sub_1800CF3D8(__int64 a1)
{
  _WORD *v2; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a1 + 868) )
  {
    v2 = *(_WORD **)(a1 + 1072);
    if ( v2 )
    {
      if ( *v2 && (int)sub_18021E2E8(a1, &hMem, &v3) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, HLOCAL, _QWORD))(**(_QWORD **)(a1 + 960) + 80LL))(
               *(_QWORD *)(a1 + 960),
               hMem,
               v3) >= 0 )
          *(_DWORD *)(a1 + 868) = 0;
        LocalFree(hMem);
      }
    }
  }
}
