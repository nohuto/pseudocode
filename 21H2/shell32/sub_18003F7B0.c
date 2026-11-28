/*
 * XREFs of sub_18003F7B0 @ 0x18003F7B0
 * Callers:
 *     sub_180511480 @ 0x180511480 (sub_180511480.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_18003F7B0(const BYTE *a1, DWORD a2, __int64 *a3)
{
  __int64 v3; // rbp
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int16 *v10; // r10
  WCHAR *v11; // r9
  int v12; // r8d
  int v13; // eax
  void *v15; // rcx
  WCHAR ValueName[2088]; // [rsp+30h] [rbp-1098h] BYREF

  v3 = *a3;
  v7 = 0LL;
  v8 = *a3 + 88;
  v9 = 2LL;
  do
  {
    if ( CompareStringOrdinal((LPCWCH)a3[1], -1, (LPCWCH)(v8 + 16), -1, 0) == 2 )
      v7 = v8;
    v8 += 552LL;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    v15 = *(void **)(v7 + 8);
    if ( v15 )
    {
      LocalFree(v15);
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_DWORD *)v7 = 0;
      *(_WORD *)(v7 + 16) = 0;
      *(_QWORD *)(v7 + 536) = 0LL;
    }
  }
  v10 = (unsigned __int16 *)a3[1];
  v11 = ValueName;
  v12 = 2083;
  ValueName[2083] = 0;
  LOWORD(v13) = -1;
  do
  {
    --v12;
    if ( !(_WORD)v13 )
      break;
    v13 = *v10++;
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
      LOWORD(v13) = (v13 - 84) % -26 + ((v13 - 84) % -26 < 0 ? 0x1A : 0) + 97;
    }
    else if ( (unsigned __int16)(v13 - 65) <= 0x19u )
    {
      LOWORD(v13) = (v13 - 52) % -26 + ((v13 - 52) % -26 < 0 ? 0x1A : 0) + 65;
    }
    *v11++ = v13;
  }
  while ( v12 );
  if ( RegSetValueExW(*(HKEY *)(v3 + 1208), ValueName, 0, 3u, a1, a2) )
    return 2147500037LL;
  else
    return 0LL;
}
