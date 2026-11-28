/*
 * XREFs of sub_1804A467C @ 0x1804A467C
 * Callers:
 *     sub_180363750 @ 0x180363750 (sub_180363750.c)
 *     sub_1803650E0 @ 0x1803650E0 (sub_1803650E0.c)
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A467C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebp

  if ( a2 )
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)a2 + 72LL))(a2, a3, a4, a5);
  else
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)a1 + 120LL))(a1, a3, a4, a5);
  v10 = v9;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)a1 + 176LL))(a1, a2, a3, a4) )
    *a5 &= 0xB7BFFFFD;
  return v10;
}
