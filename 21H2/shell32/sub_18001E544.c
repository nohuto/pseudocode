/*
 * XREFs of sub_18001E544 @ 0x18001E544
 * Callers:
 *     sub_18001E530 @ 0x18001E530 (sub_18001E530.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001E544(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = sub_180114470(48LL, &unk_180704D38);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *(_OWORD *)(v4 + 16) = 0LL;
    *(_OWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_DWORD *)(v4 + 32) = 1;
    *(_QWORD *)v4 = off_1805B2CE0;
    *(_QWORD *)(v4 + 16) = off_1805B2C88;
    *(_QWORD *)(v4 + 24) = off_1805B2C68;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
