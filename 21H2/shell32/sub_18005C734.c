/*
 * XREFs of sub_18005C734 @ 0x18005C734
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D3078 @ 0x1804D3078 (sub_1804D3078.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005C734(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx

  v2 = sub_180114470(72LL, &unk_180704D38);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)(v2 + 40) = 1LL;
    *(_DWORD *)(v2 + 48) = 0;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_DWORD *)(v2 + 64) = 0;
    *(_QWORD *)v2 = off_1805B5668;
    *(_QWORD *)(v2 + 8) = off_1805B4FE0;
    *(_QWORD *)(v2 + 16) = off_1805B4FC0;
    *(_QWORD *)(v2 + 24) = off_1805B4FA0;
    *(_QWORD *)(v2 + 32) = off_1805B4F80;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v3)(v3, &unk_18061B788, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    return v4;
  }
  else
  {
    *a1 = 0LL;
    return 2147942414LL;
  }
}
