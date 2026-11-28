/*
 * XREFs of sub_180541540 @ 0x180541540
 * Callers:
 *     sub_180541360 @ 0x180541360 (sub_180541360.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180541730 @ 0x180541730 (sub_180541730.c)
 */

_QWORD *__fastcall sub_180541540(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v3; // edi
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1807055A8;
  v3 = 0;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180705E30) != 0LL )
    v5 = v2(21228112LL, 0LL);
  else
    v5 = 0;
  *a2 = 0LL;
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v6 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
      v6 = 64;
  }
  else
  {
    v6 = 64;
  }
  v7 = v6 | (8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3))))));
  *(_DWORD *)a2 = v7;
  if ( (v7 & 0x40) != 0 )
  {
    sub_180541730(&unk_180707478);
    v3 = 1;
  }
  *(_DWORD *)a2 &= ~1u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
