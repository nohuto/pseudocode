/*
 * XREFs of sub_18051F804 @ 0x18051F804
 * Callers:
 *     sub_18051F890 @ 0x18051F890 (sub_18051F890.c)
 *     sub_18051F8E4 @ 0x18051F8E4 (sub_18051F8E4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051F804(_QWORD *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_180114470(0x40uLL);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x40uLL);
    v4[2] = 0;
    *(_QWORD *)v4 = &off_1805CF738;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    *a1 = v4;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  return v2;
}
