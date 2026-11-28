/*
 * XREFs of sub_1800C5A2C @ 0x1800C5A2C
 * Callers:
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180453DFC @ 0x180453DFC (sub_180453DFC.c)
 * Callees:
 *     sub_18006A908 @ 0x18006A908 (sub_18006A908.c)
 *     sub_1800BF5EC @ 0x1800BF5EC (sub_1800BF5EC.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800C5A2C(__int64 a1)
{
  __int16 v2; // r8

  sub_1800BF5EC(a1);
  if ( (*(_DWORD *)(a1 + 888) & 1) == 0 )
  {
    if ( !(unsigned int)sub_18006A908(a1) || (*(_BYTE *)(a1 + 1032) & 1) != 0 )
    {
      if ( (v2 & 0x200) == 0 && (*(_BYTE *)(a1 + 1032) & 0x20) == 0 )
        goto LABEL_11;
    }
    else if ( (v2 & 0x200) == 0 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 872), 4294967280LL, 256LL, 256LL);
      if ( (*(_BYTE *)(a1 + 1032) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 424LL))(*(_QWORD *)(a1 + 912), 0LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 872), 4294967280LL, 256LL, 0LL);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 424LL))(*(_QWORD *)(a1 + 912), 0LL);
LABEL_11:
    sub_1800C01AC(a1);
  }
}
