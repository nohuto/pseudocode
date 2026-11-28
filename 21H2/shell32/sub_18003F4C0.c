/*
 * XREFs of sub_18003F4C0 @ 0x18003F4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003F6A8 @ 0x18003F6A8 (sub_18003F6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18003F4C0(void *a1, DWORD a2, __int64 *a3)
{
  __int64 v3; // r15
  const void **v7; // rsi
  unsigned int *v8; // rbx
  __int64 v9; // rdi
  unsigned __int16 *v10; // r10
  WCHAR *v11; // r9
  int v12; // r8d
  int v13; // eax
  unsigned int v14; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-10A8h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-10A0h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v3 = *a3;
  pcbData = a2;
  v7 = 0LL;
  v8 = (unsigned int *)(v3 + 88);
  v9 = 2LL;
  do
  {
    if ( CompareStringOrdinal((LPCWCH)a3[1], -1, (LPCWCH)v8 + 8, -1, 0) == 2 )
      v7 = (const void **)v8;
    v8 += 138;
    --v9;
  }
  while ( v9 );
  if ( v7
    && v7[1]
    && (*((_DWORD *)v7 + 136) || (unsigned __int64)v7[67] > GetTickCount64() - 1000)
    && *(_DWORD *)v7 <= a2 )
  {
    memcpy(a1, v7[1], *(unsigned int *)v7);
    return 0LL;
  }
  else
  {
    v10 = (unsigned __int16 *)a3[1];
    v11 = pszValue;
    v12 = 2083;
    pszValue[2083] = 0;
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
    v14 = SHQueryValueExW(*(HKEY *)(v3 + 1208), pszValue, 0LL, &pdwType, a1, &pcbData) != 0 ? 0x80004005 : 0;
    sub_18003F6A8(v3, 1LL, a1, pcbData, a3);
    return v14;
  }
}
