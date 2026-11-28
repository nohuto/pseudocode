/*
 * XREFs of ?_GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@IPBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C70706
 * Callers:
 *     ?GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z @ 0x69C6F888 (-GetPIDLFromDDEArgs@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBIPAU_SHDDEERR@@PAPAU1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _PathQualifyDef@16 @ 0x6996001F (_PathQualifyDef@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__userpurge _GetPIDLFromDDEArgs@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned int *a3,
        char *a4,
        unsigned int *a5,
        struct _SHDDEERR *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  LPITEMIDLIST v7; // edi
  unsigned int v8; // ecx
  int v10; // eax
  const WCHAR *v11; // esi
  ITEMIDLIST *v12; // ebx
  PWSTR v13; // eax
  const ITEMIDLIST *v14; // eax
  ITEMIDLIST *v15; // esi
  unsigned int v16; // [esp+0h] [ebp-21Ch]
  unsigned int v17; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-218h]
  int dwProcessId; // [esp+Ch] [ebp-210h]
  WCHAR pszPath[260]; // [esp+10h] [ebp-20Ch] BYREF

  v7 = 0;
  v8 = a2 + 1;
  if ( *a3 < v8 )
    return 0;
  _mm_lfence();
  v10 = a1 + 2 * a3[v8];
  if ( *(_WORD *)v10 == 58 )
  {
    v11 = (const WCHAR *)(v10 + 2);
    v12 = (ITEMIDLIST *)StrToIntW((PCWSTR)(v10 + 2));
    v13 = StrChrW(v11, 0x3Au);
    if ( v13 )
    {
      dwProcessId = StrToIntW(v13 + 1);
      v14 = (const ITEMIDLIST *)SHLockShared(v12, dwProcessId);
      v15 = (ITEMIDLIST *)v14;
      if ( v14 )
      {
        v7 = ILClone(v14);
        SHUnlockShared(v15);
      }
      SHFreeShared(v12, dwProcessId);
    }
    else if ( v12 )
    {
      v7 = ILClone(v12);
      *a5 = (unsigned int)v12;
    }
  }
  else if ( StringCchCopyW(260, (char *)pszPath, (unsigned __int16 *)v10, v16, v18) >= 0 )
  {
    if ( !PathIsURLW(pszPath) )
      PathQualifyDef((char *)pszPath, (unsigned int)a4, 0, 1);
    v7 = ILCreateFromPathW(pszPath);
    if ( !v7 && a4 )
    {
      *(_DWORD *)a4 = 30310;
      StringCchCopyW(260, a4 + 4, pszPath, v17, v19);
    }
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v7;
}
