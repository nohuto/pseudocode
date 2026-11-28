/*
 * XREFs of sub_1801EEE00 @ 0x1801EEE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EEE00(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, _QWORD *, _QWORD *); // rcx

  *a4 = 0LL;
  v5 = -2147467259;
  v6 = *a2 - *(_QWORD *)&CLSID_ICDBurnExt.Data1;
  if ( *a2 == *(_QWORD *)&CLSID_ICDBurnExt.Data1 )
    v6 = a2[1] - *(_QWORD *)CLSID_ICDBurnExt.Data4;
  if ( !v6 )
  {
    v7 = *a3 - 0x11CE42CB55272A00LL;
    if ( *a3 == 0x11CE42CB55272A00LL )
      v7 = a3[1] - 0x51B84B00AA003581LL;
    if ( !v7 )
    {
      v8 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *, _QWORD *))(a1 + 584);
      if ( v8 )
        return (unsigned int)(**v8)(v8, a3, a4);
    }
  }
  return v5;
}
