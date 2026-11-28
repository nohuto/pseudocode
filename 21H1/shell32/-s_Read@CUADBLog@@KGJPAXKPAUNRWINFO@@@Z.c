/*
 * XREFs of ?s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69939B40
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD (-GarbageCollect@CUADBLog@@QAEXPAH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ?LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996BD98 (-LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 *     ?LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996C543 (-LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

unsigned int __stdcall CUADBLog::s_Read(void *a1, DWORD pcbData, struct NRWINFO *a3)
{
  struct NRWINFO *v3; // ecx
  int v4; // ebx
  int v5; // edx
  int v6; // edi
  int v7; // esi
  WCHAR *v8; // edi
  int v9; // esi
  unsigned int v10; // eax
  unsigned __int16 *v11; // ebx
  LSTATUS v12; // eax
  int v13; // ebx
  int v14; // esi
  int v15; // edi
  DWORD v17; // edi
  void *v18; // eax
  size_t v19; // [esp-4h] [ebp-1070h]
  void *v20; // [esp-4h] [ebp-1070h]
  unsigned int v21; // [esp+0h] [ebp-106Ch]
  const unsigned __int16 *v22; // [esp+4h] [ebp-1068h]
  int v23; // [esp+Ch] [ebp-1060h]
  int v24; // [esp+10h] [ebp-105Ch]
  unsigned int v25; // [esp+10h] [ebp-105Ch]
  struct NRWINFO *v26; // [esp+18h] [ebp-1054h]
  DWORD pdwType; // [esp+1Ch] [ebp-1050h] BYREF
  WCHAR pszValue[2084]; // [esp+20h] [ebp-104Ch] BYREF

  v3 = a3;
  v4 = 0;
  v5 = *(_DWORD *)a3;
  pdwType = pcbData;
  v26 = a3;
  v24 = v5;
  v6 = 2;
  v23 = v5 + 56;
  v7 = v5 + 56;
  do
  {
    if ( CompareStringOrdinal(*((LPCWCH *)v3 + 1), -1, (LPCWCH)(v7 + 8), -1, 0) == 2 )
      v4 = v7;
    v3 = v26;
    v7 += 544;
    --v6;
  }
  while ( v6 );
  if ( v4
    && *(_DWORD *)(v4 + 4)
    && (*(_DWORD *)(v4 + 536) || *(_QWORD *)(v4 + 528) > GetTickCount64() - 1000)
    && *(_DWORD *)v4 <= pdwType )
  {
    LODWORD(v19) = *(_DWORD *)v4;
    memcpy(a1, *(const void **)(v4 + 4), v19);
    return 0;
  }
  else
  {
    v8 = pszValue;
    v9 = 2083;
    pszValue[2083] = 0;
    LOWORD(v10) = -1;
    v11 = (unsigned __int16 *)*((_DWORD *)v26 + 1);
    do
    {
      --v9;
      if ( !(_WORD)v10 )
        break;
      v10 = *v11++;
      if ( (unsigned __int16)v10 < 0x61u || v10 > 0x7A )
      {
        if ( (unsigned __int16)(v10 - 65) <= 0x19u )
          LOWORD(v10) = (int)(v10 - 52) % -26 + ((int)(v10 - 52) % -26 < 0 ? 0x1A : 0) + 65;
      }
      else
      {
        LOWORD(v10) = (int)(v10 - 84) % -26 + ((int)(v10 - 84) % -26 < 0 ? 0x1A : 0) + 97;
      }
      *v8++ = v10;
    }
    while ( v9 );
    v12 = SHQueryValueExW(*(HKEY *)(v24 + 1152), pszValue, 0, &pdwType, a1, &pcbData);
    pdwType = pcbData;
    v13 = 0;
    v25 = v12 != 0 ? 0x80004005 : 0;
    v14 = v23;
    v15 = 2;
    do
    {
      if ( CompareStringOrdinal(*((LPCWCH *)v26 + 1), -1, (LPCWCH)(v14 + 8), -1, 0) == 2 )
        v13 = v14;
      v14 += 544;
      --v15;
    }
    while ( v15 );
    if ( v13 )
    {
      v17 = pdwType;
      if ( *(_DWORD *)v13 != pdwType )
      {
        if ( *(_DWORD *)(v13 + 4) )
        {
          v20 = *(void **)(v13 + 4);
          *(_DWORD *)v13 = 0;
          LocalFree(v20);
        }
        LODWORD(v19) = v17;
        *(_DWORD *)(v13 + 4) = LocalAlloc(0x40u, v19);
      }
      v18 = *(void **)(v13 + 4);
      if ( v18 )
      {
        LODWORD(v19) = v17;
        *(_DWORD *)v13 = v17;
        memcpy(v18, a1, v19);
        if ( !*(_DWORD *)(v13 + 536) )
        {
          StringCchCopyW(260, (char *)(v13 + 8), *((unsigned __int16 **)v26 + 1), v21, v22);
          *(_QWORD *)(v13 + 528) = GetTickCount64();
        }
      }
    }
    return v25;
  }
}
