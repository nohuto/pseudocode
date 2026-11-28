/*
 * XREFs of sub_180360FF0 @ 0x180360FF0
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     sub_1800F57AC @ 0x1800F57AC (sub_1800F57AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180360FF0(__int64 a1, PCWSTR psz2, char a3)
{
  int v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rbp
  const WCHAR *v11; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-258h] BYREF
  int v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = sub_1800F55CC(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    if ( (a3 & 0x20) == 0 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 0x27 )
          break;
        v6 = SHGetKnownFolderIDList_0((&off_1805F92F0)[2 * v7], *((_DWORD *)&(&off_1805F92F0)[2 * v7] + 2), 0LL, &ppidl);
        if ( v6 >= 0 )
        {
          v6 = sub_18008AEDC(ppidl, 0x4001u, String, 0x104u, 0LL);
          if ( v6 >= 0 )
          {
            v6 = -2147467259;
            v8 = lstrlenW(psz2);
            v9 = lstrlenW(String);
            v10 = v9;
            if ( v8 >= v9 && !StrCmpNIW_0(String, psz2, v9) )
            {
              v11 = &psz2[v10];
              if ( !*v11 || *v11 == 47 || *v11 == 92 )
                v6 = sub_1800F57AC(a1, ppidl, (__int64)v11, &v14, 0);
            }
          }
          CoTaskMemFree(ppidl);
        }
        ++v7;
      }
      while ( v6 < 0 );
    }
  }
  return (unsigned int)v6;
}
