/*
 * XREFs of sub_18042DB40 @ 0x18042DB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800CF9D8 @ 0x1800CF9D8 (sub_1800CF9D8.c)
 *     sub_1800CFA8C @ 0x1800CFA8C (sub_1800CFA8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042F590 @ 0x18042F590 (sub_18042F590.c)
 *     sub_18042F80C @ 0x18042F80C (sub_18042F80C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042DB40(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID v9[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180649D10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  sub_1800CF9D8(*(unsigned int *)(a1 + 160), (__int64)&unk_18066B580, (unsigned int *)(a1 + 164));
  v4 = PSCreateMemoryPropertyStore(&stru_180618108, (void **)(a1 + 80));
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 180) )
    {
      v9[0] = 0LL;
      if ( *(_QWORD *)(a1 + 72) )
      {
        v4 = sub_180055CD8((__int64 *)(a1 + 72), &stru_18061F048, v9, 1);
        if ( v4 >= 0 )
          sub_18042F80C(a1, *(unsigned int *)(a1 + 180), v9[0]);
      }
      else
      {
        v4 = -2147467259;
      }
      sub_180006170((__int64 *)v9);
    }
    else
    {
      sub_18042F590(a1, *(unsigned int *)(a1 + 176));
    }
  }
  if ( !*(_DWORD *)(a1 + 116) )
    *(_DWORD *)(a1 + 116) = 1;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
      v5,
      L"MetadataExtractorWorkItem",
      0LL,
      1LL);
    *(_DWORD *)(a1 + 112) = 1;
  }
  sub_1800CFA8C(*(unsigned int *)(a1 + 160), (__int64)&unk_18066B580, *(_DWORD *)(a1 + 164));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064B350, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return (unsigned int)v4;
}
