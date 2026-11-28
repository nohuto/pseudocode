/*
 * XREFs of sub_18058D4B8 @ 0x18058D4B8
 * Callers:
 *     sub_1804F83D4 @ 0x1804F83D4 (sub_1804F83D4.c)
 *     sub_18058D34C @ 0x18058D34C (sub_18058D34C.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_1800C63D4 @ 0x1800C63D4 (sub_1800C63D4.c)
 *     sub_1800D1750 @ 0x1800D1750 (sub_1800D1750.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058C0F8 @ 0x18058C0F8 (sub_18058C0F8.c)
 *     sub_18058D718 @ 0x18058D718 (sub_18058D718.c)
 */

__int64 __fastcall sub_18058D4B8(__int64 a1)
{
  int v2; // ebx
  LSTATUS v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 *v6; // rsi
  __int64 v7; // rcx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = sub_1800D1750();
  if ( v2 )
  {
    *(_DWORD *)(a1 + 28) &= ~4u;
    return (unsigned int)v2;
  }
  v3 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Control Panel\\Personalization\\Desktop Slideshow",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v2 = v3;
  if ( v3 > 0 )
    v2 = (unsigned __int16)v3 | 0x80070000;
  if ( v2 >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 28);
    if ( (v4 & 4) != 0 )
    {
      v2 = sub_1800C63D4(1, (LPVOID *)&v10);
      if ( v2 < 0 )
        goto LABEL_20;
      v5 = *(_QWORD *)(a1 + 16);
      v6 = v10;
      if ( v5 )
        v2 = sub_18058C0F8(v5, v10);
      (*(void (__fastcall **)(__int64 *))(*v6 + 96))(v6);
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
      if ( v2 < 0 )
        goto LABEL_20;
      *(_DWORD *)(a1 + 28) &= ~4u;
      v4 = *(_DWORD *)(a1 + 28);
    }
    if ( (v4 & 1) != 0 )
    {
      v2 = sub_18008567C(hKey, 0LL, L"Interval", *(_DWORD *)a1);
      if ( v2 >= 0 )
        *(_DWORD *)(a1 + 28) &= ~1u;
      if ( *(_DWORD *)a1 < 0x493E0u )
        sub_18058D718(v7, 0LL);
    }
    if ( v2 >= 0 && (*(_BYTE *)(a1 + 28) & 2) != 0 )
    {
      v2 = sub_18008567C(hKey, 0LL, L"Shuffle", *(_DWORD *)(a1 + 4));
      if ( v2 >= 0 )
        *(_DWORD *)(a1 + 28) &= ~2u;
    }
LABEL_20:
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
