/*
 * XREFs of sub_18055D0C0 @ 0x18055D0C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 */

__int64 __fastcall sub_18055D0C0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // edx
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  unsigned int v9; // eax

  v4 = *(_DWORD *)(a2 + 8);
  v7 = -2147467259;
  if ( v4 >= 0 )
    v8 = *(_QWORD **)(a1 + 96);
  else
    v8 = *(_QWORD **)(a1 + 88);
  v9 = sub_180569B90(v8[2], (v4 & 0x7FFFFFFFu) - 1);
  *a4 = 0LL;
  if ( v9 != -1 )
    return (*(unsigned int (__fastcall **)(_QWORD *, _QWORD, const GUID *, __int64, _QWORD *))(*v8 + 88LL))(
             v8,
             v9,
             &SID_SMenuBandChild,
             a3,
             a4);
  return v7;
}
