/*
 * XREFs of sub_180581A58 @ 0x180581A58
 * Callers:
 *     sub_1805816F4 @ 0x1805816F4 (sub_1805816F4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180581A58(__int64 a1, _WORD *a2)
{
  int v4; // ebx
  LPVOID v6; // [rsp+58h] [rbp+20h] BYREF

  v4 = CoCreateInstance(&stru_180625C80, 0LL, 1u, &stru_180623D18, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _WORD *, __int64))(*(_QWORD *)v6 + 32LL))(v6, a1, a2, 260LL);
    if ( v4 < 0 )
      v4 = sub_180092E30(a2, 260LL, a1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
