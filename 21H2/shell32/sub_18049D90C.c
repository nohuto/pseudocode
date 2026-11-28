/*
 * XREFs of sub_18049D90C @ 0x18049D90C
 * Callers:
 *     sub_18049D130 @ 0x18049D130 (sub_18049D130.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049DA2C @ 0x18049DA2C (sub_18049DA2C.c)
 */

__int64 __fastcall sub_18049D90C(__int64 a1)
{
  int i; // edi
  int *v3; // rcx
  int v4; // eax
  int *v5; // rax
  int *v6; // rbx
  __int64 v7; // rdx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)&v9 = (IsDlgButtonChecked(*(HWND *)(a1 + 8), 1005) != 0 ? 0 : 4) | *(_DWORD *)&v9 & 0xFFFFFFFB;
  SHGetSetSettings(&v9, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v3 = *(int **)(a1 + 56);
    v4 = v3 ? *v3 : 0;
    if ( i >= v4 )
      break;
    v5 = (int *)sub_180049680(v3, i);
    v6 = v5;
    v7 = v5[4];
    if ( v5[6] != (_DWORD)v7 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v5 + 184LL))(*(_QWORD *)v5, v7 << 20) < 0 )
        v6[4] = v6[6];
      else
        v6[6] = v6[4];
    }
    if ( v6[7] != v6[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 200LL))(*(_QWORD *)v6) < 0 )
        v6[5] = v6[7];
      else
        v6[7] = v6[5];
    }
  }
  return sub_18049DA2C(a1);
}
