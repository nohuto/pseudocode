/*
 * XREFs of sub_1802589A0 @ 0x1802589A0
 * Callers:
 *     sub_180259B50 @ 0x180259B50 (sub_180259B50.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011F5A4 @ 0x18011F5A4 (sub_18011F5A4.c)
 *     sub_1802583A4 @ 0x1802583A4 (sub_1802583A4.c)
 *     sub_18025A070 @ 0x18025A070 (sub_18025A070.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1802589A0(__int64 a1)
{
  _DWORD *v2; // r8
  unsigned __int8 v3; // al
  unsigned int v4; // esi
  unsigned int v5; // edi
  _DWORD v6[8]; // [rsp+28h] [rbp-29h] BYREF
  _OWORD v7[2]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v8; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+78h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+2Fh]
  __int64 v11; // [rsp+88h] [rbp+37h]

  v2 = *(_DWORD **)(a1 + 48);
  if ( *v2 == 1 )
  {
    sub_1802583A4((__int64)v7, a1, (__int64)(v2 + 10));
  }
  else
  {
    memset(v7, 0, sizeof(v7));
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
  }
  v3 = sub_18011F5A4();
  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    v6[0] = 20;
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = 1;
    v6[4] = 1;
    v5 = TriggerStorageCleanup(v6);
  }
  sub_18008567C(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    3);
  sub_18025A070(a1, v4, v5);
  if ( v10 )
    sub_18009A814((__int64)&v8);
  sub_1800C619C((__int64)v7);
}
