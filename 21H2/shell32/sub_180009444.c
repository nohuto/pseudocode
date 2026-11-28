/*
 * XREFs of sub_180009444 @ 0x180009444
 * Callers:
 *     sub_180009308 @ 0x180009308 (sub_180009308.c)
 * Callees:
 *     sub_180009540 @ 0x180009540 (sub_180009540.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 *     sub_18058F270 @ 0x18058F270 (sub_18058F270.c)
 */

__int64 __fastcall sub_180009444(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  void *v11[9]; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)(a1 + 56) = *a2;
  v7 = sub_180009540(a1, a4);
  if ( v7 >= 0 )
  {
    SHCORE_126(a3, L"FriendlyName", a1 + 72, 260LL);
    SHCORE_126(a3, L"Description", a1 + 592, 260LL);
    if ( (int)SHCORE_126(a3, L"AppliesTo", a1 + 1112, 260LL) >= 0 )
    {
      v11[0] = 0LL;
      sub_18001757C(v11);
      v7 = SHELL32_831((int)&dword_180677B00, (int)a1 + 1112, v11);
      sub_18001757C(v11);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, a1 + 1632);
      if ( v7 >= 0 && (qword_180705B40 & 1) != 0 )
        sub_18058F270(v9, v8, a1 + 56, a1 + 72, a1 + 592, a1 + 1112, *(_DWORD *)(a1 + 1632));
    }
  }
  return (unsigned int)v7;
}
