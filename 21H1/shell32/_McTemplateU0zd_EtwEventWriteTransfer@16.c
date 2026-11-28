/*
 * XREFs of _McTemplateU0zd_EtwEventWriteTransfer@16 @ 0x69AA65BF
 * Callers:
 *     _SHELL32_LookupFrontIconIndex@12 @ 0x6991EB90 (_SHELL32_LookupFrontIconIndex@12.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0zd_EtwEventWriteTransfer(const unsigned __int16 *a1, char a2)
{
  const wchar_t *v2; // edx
  int v3; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-34h] BYREF
  const wchar_t *v6; // [esp+14h] [ebp-24h]
  int v7; // [esp+18h] [ebp-20h]
  int v8; // [esp+1Ch] [ebp-1Ch]
  int v9; // [esp+20h] [ebp-18h]
  char *v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+28h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-Ch]
  int v13; // [esp+30h] [ebp-8h]

  v2 = a1;
  if ( a1 )
    v3 = 2 * wcslen(a1) + 2;
  else
    v3 = 10;
  if ( !a1 )
    v2 = L"NULL";
  v6 = v2;
  v10 = &a2;
  v7 = 0;
  v8 = v3;
  v9 = 0;
  v11 = 0;
  v12 = 4;
  v13 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(
           v3,
           (const EVENT_DESCRIPTOR *)IconCache_CacheMiss_Event,
           v3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
