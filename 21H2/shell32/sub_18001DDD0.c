/*
 * XREFs of sub_18001DDD0 @ 0x18001DDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001DDD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(32LL, &unk_180704D38);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)v5 = off_1805B2730;
    *(_QWORD *)(v5 + 16) = off_1805B26D8;
    *(_DWORD *)(v5 + 24) = 1;
    *(_BYTE *)(v5 + 28) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = -2147024882;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
