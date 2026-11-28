/*
 * XREFs of _GetGroupData@16 @ 0x69A17AC7
 * Callers:
 *     _GetAppsInfSectionData@12 @ 0x69A168FC (_GetAppsInfSectionData@12.c)
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 *     _RemoveGroupData@8 @ 0x69A1911F (_RemoveGroupData@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

int __fastcall GetGroupData(int a1, const CHAR *a2, _DWORD *a3, unsigned int *a4)
{
  int v5; // ecx
  _DWORD *v6; // edi
  unsigned int v7; // esi
  int result; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  int v14; // edi
  size_t v15; // [esp+0h] [ebp-34h]
  const char *v16; // [esp+8h] [ebp-2Ch]
  int v17; // [esp+Ch] [ebp-28h]
  LPCSTR lpString2; // [esp+1Ch] [ebp-18h]
  _DWORD String1[4]; // [esp+20h] [ebp-14h] BYREF

  lpString2 = a2;
  v5 = *(_DWORD *)(a1 + 28);
  v6 = a3;
  if ( !v5 )
    return 0;
  v7 = v5 + 369;
  v17 = *(_DWORD *)(a1 + 16) & 0x40;
  if ( v5 + 369 <= (unsigned int)(v5 + *(_DWORD *)(a1 + 20) - 22) )
  {
    while ( v7 >= v5 + 369 )
    {
      if ( a2 )
      {
        memset(String1, 0, sizeof(String1));
        StringCchCopyA((STRSAFE_LPSTR)v7, v15, v16);
        if ( !LOBYTE(String1[0]) )
          LOBYTE(String1[0]) = *lpString2;
        if ( !lstrcmpiA((LPCSTR)String1, lpString2) )
        {
          v12 = *(unsigned __int16 *)(v7 + 18);
          v13 = *(unsigned __int16 *)(a1 + 20);
          if ( (unsigned __int16)v12 >= (unsigned __int16)v13 )
            return 0;
          v14 = *(unsigned __int16 *)(v7 + 20);
          if ( v14 + v12 > v13 || a3 && v14 < *a3 )
            return 0;
          if ( a4 )
            *a4 = v7;
          if ( a3 )
            *a3 = *(unsigned __int16 *)(v7 + 20);
          return *(_DWORD *)(a1 + 28) + *(unsigned __int16 *)(v7 + 18);
        }
        v6 = a3;
        a2 = lpString2;
      }
      else if ( !(*v6)-- )
      {
        if ( a4 )
          *a4 = v7;
        result = v7;
        *v6 = *(unsigned __int16 *)(v7 + 20);
        return result;
      }
      v10 = *(unsigned __int16 *)(v7 + 16);
      if ( (_WORD)v10 == 0xFFFF )
        break;
      v5 = *(_DWORD *)(a1 + 28);
      v11 = v5 + v10;
      if ( v11 <= v7 )
      {
        *(_DWORD *)(a1 + 16) |= 0x40u;
        break;
      }
      v7 = v11;
      if ( v11 > v5 + *(_DWORD *)(a1 + 20) - 22 )
        break;
    }
  }
  if ( *(_DWORD *)(a1 + 20) != 369 || !lpString2 || lstrcmpiA("MICROSOFT PIFEX", lpString2) )
    return 0;
  if ( a4 )
    *a4 = 0;
  if ( v6 )
    *v6 = 369;
  if ( !v17 )
    *(_DWORD *)(a1 + 16) &= ~0x40u;
  return *(_DWORD *)(a1 + 28);
}
