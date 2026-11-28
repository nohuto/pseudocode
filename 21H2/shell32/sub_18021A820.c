/*
 * XREFs of sub_18021A820 @ 0x18021A820
 * Callers:
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 * Callees:
 *     sub_18021A4BC @ 0x18021A4BC (sub_18021A4BC.c)
 */

__int64 __fastcall sub_18021A820(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  int v5; // eax
  IUnknown *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = *(_QWORD *)(a1 + 544);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 192LL))(*(_QWORD *)(a1 + 544));
  v5 = *(_DWORD *)(a1 + 1112);
  v7 = *(IUnknown **)(a1 + 728);
  v9 = *(_OWORD *)(a1 + 416);
  LODWORD(v8) = v5;
  return sub_18021A4BC(a1, v7, &v9, a2, v8, a3);
}
