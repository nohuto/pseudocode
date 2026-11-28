/*
 * XREFs of sub_18047F4E8 @ 0x18047F4E8
 * Callers:
 *     sub_180483AFC @ 0x180483AFC (sub_180483AFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044CC1C @ 0x18044CC1C (sub_18044CC1C.c)
 *     sub_18047F168 @ 0x18047F168 (sub_18047F168.c)
 */

__int64 __fastcall sub_18047F4E8(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax

  v4 = *a2;
  *(_QWORD *)(a1 + 72) = *a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = a2[1];
  *(_QWORD *)(a1 + 96) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = a2[6];
  *(_DWORD *)(a1 + 128) = *((_DWORD *)a2 + 10);
  *(_QWORD *)(a1 + 112) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v7 = a2[2];
  *(_DWORD *)(a1 + 132) = *((_DWORD *)a2 + 14);
  result = sub_18047F168(v7, (void **)(a1 + 80));
  if ( (int)result >= 0 )
  {
    result = sub_18047F168(a2[3], (void **)(a1 + 88));
    if ( (int)result >= 0 )
      return sub_18044CC1C(a2[4], (_QWORD *)(a1 + 104));
  }
  return result;
}
