/*
 * XREFs of sub_1804F7220 @ 0x1804F7220
 * Callers:
 *     sub_1804F7490 @ 0x1804F7490 (sub_1804F7490.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180057E34 @ 0x180057E34 (sub_180057E34.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_18013D268 @ 0x18013D268 (sub_18013D268.c)
 *     sub_18013EBAC @ 0x18013EBAC (sub_18013EBAC.c)
 *     sub_18013F3D8 @ 0x18013F3D8 (sub_18013F3D8.c)
 *     sub_18013FAA0 @ 0x18013FAA0 (sub_18013FAA0.c)
 *     sub_180142298 @ 0x180142298 (sub_180142298.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_1804F5790 @ 0x1804F5790 (sub_1804F5790.c)
 *     sub_1804F5F10 @ 0x1804F5F10 (sub_1804F5F10.c)
 *     sub_1804F7818 @ 0x1804F7818 (sub_1804F7818.c)
 *     sub_1804F7B90 @ 0x1804F7B90 (sub_1804F7B90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804F7220(__int64 a1, const WCHAR *a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  const WCHAR *v9; // rdx
  int v10; // eax
  const WCHAR *v11; // rdi
  _WORD *v12; // rax
  int v13; // eax
  int v14; // edi
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // r9d
  int v18; // edx
  PSID v19; // rbx
  DWORD LengthSid; // eax
  NTSTATUS v21; // eax
  _QWORD v23[40]; // [rsp+30h] [rbp-D0h] BYREF
  PSID pSid[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v25[40]; // [rsp+180h] [rbp+80h] BYREF
  _UNKNOWN *retaddr; // [rsp+2E8h] [rbp+1E8h]

  sub_18013EBAC(v25);
  if ( sub_1801352F4(dword_180703B78) )
  {
    v6 = sub_18013D268(v23);
    sub_18013FAA0((__int64)v25, (__int64)v6);
    sub_18013F3D8((__int64)v23);
  }
  *(_DWORD *)a1 |= 1u;
  if ( sub_1801352F4(dword_180703B78) )
  {
    v7 = sub_180143B98(a3, 0);
    if ( v7 < 0 )
      sub_180121B74((int)retaddr, 419, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v7);
  }
  if ( (*(_DWORD *)a1 & 0x8000) == 0 )
  {
    *(_DWORD *)a1 |= 8u;
    sub_1804F5790((void **)(a1 + 40));
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)a1 & 0x8000) == 0 )
    {
      sub_18005D5B0(*(_QWORD *)(a1 + 16), (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804F5770, 0LL);
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 )
        sub_1800202C0(v8);
    }
    v9 = &pszStart;
    goto LABEL_18;
  }
  v10 = sub_1804F7B90(a1, a2);
  if ( v10 < 0 )
  {
    v9 = a2;
LABEL_18:
    v13 = sub_1804F7818(a1, v9, a3);
    goto LABEL_19;
  }
  v11 = &pszStart;
  if ( a3 )
    v11 = (const WCHAR *)a3;
  v12 = (_WORD *)sub_180049680(*(int **)(a1 + 16), v10);
  v13 = sub_180092E30(v12, 260LL, (__int64)v11);
LABEL_19:
  v14 = v13;
  if ( v13 >= 0 )
  {
    pSid[0] = 0LL;
    v15 = sub_1804F5F10(pSid);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = v15;
      v18 = 458;
LABEL_25:
      sub_1800D1940((int)retaddr, v18, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v17);
      sub_180057E34(pSid);
      goto LABEL_30;
    }
    v19 = pSid[0];
    if ( IsValidSid(pSid[0]) )
    {
      LengthSid = GetLengthSid(v19);
      v21 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BFB875LL, 0LL, v19, LengthSid, 0LL);
      v16 = v21 | 0x10000000;
      if ( v21 < 0 )
      {
        v17 = v21 | 0x10000000;
        v18 = 467;
        goto LABEL_25;
      }
    }
    sub_180057E34(pSid);
  }
  if ( sub_1801352F4(dword_180703B78) )
    sub_180142298((__int64)v25, v14);
  v16 = v14;
LABEL_30:
  sub_18013F3D8((__int64)v25);
  return v16;
}
