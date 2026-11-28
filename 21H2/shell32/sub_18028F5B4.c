/*
 * XREFs of sub_18028F5B4 @ 0x18028F5B4
 * Callers:
 *     sub_1802502EC @ 0x1802502EC (sub_1802502EC.c)
 *     SHELL32_StampIconForFile @ 0x1802CC330 (SHELL32_StampIconForFile.c)
 * Callees:
 *     sub_1800775B8 @ 0x1800775B8 (sub_1800775B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802907E0 @ 0x1802907E0 (sub_1802907E0.c)
 */

__int64 __fastcall sub_18028F5B4(__int64 a1, unsigned __int16 a2, HICON *a3)
{
  int PolicyInt; // eax
  int v7; // r9d
  __int16 *v8; // rdx
  HICON v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  HICON v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+28h] [rbp-38h] BYREF
  HICON v16; // [rsp+30h] [rbp-30h] BYREF
  __int16 v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+3Ch] [rbp-24h]
  __int16 v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+44h] [rbp-1Ch]
  __int16 v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]
  __int16 v23; // [rsp+50h] [rbp-10h]
  int v24; // [rsp+54h] [rbp-Ch]
  __int64 v25; // [rsp+58h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v18 = 77;
  *a3 = 0LL;
  v20 = 178;
  v22 = 180;
  v24 = 179;
  v17 = 32;
  v19 = 256;
  v23 = 512;
  v21 = 1024;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v15);
  v7 = v15;
  v8 = &v17;
  v16 = 0LL;
  v9 = 0LL;
  if ( PolicyInt < 0 )
    v7 = 0;
  v15 = v7;
  while ( 1 )
  {
    v14 = *(_QWORD *)v8;
    if ( ((unsigned __int16)*(_QWORD *)v8 != 1024 || v7 == 1) && ((unsigned __int16)*(_QWORD *)v8 & a2) != 0 )
      break;
    v8 += 4;
    if ( v8 == (__int16 *)&v25 )
      goto LABEL_12;
  }
  sub_1800775B8(&v16, 0LL);
  v10 = sub_1802907E0(a1, HIDWORD(v14), 0LL, &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800D1940((int)retaddr, 2856, (int)"shell\\shell32\\iconcache.cpp", v10);
    v12 = v16;
    goto LABEL_13;
  }
  v9 = v16;
LABEL_12:
  v12 = 0LL;
  *a3 = v9;
  v16 = 0LL;
  v11 = 0;
LABEL_13:
  if ( v12 )
    DestroyIcon(v12);
  return v11;
}
