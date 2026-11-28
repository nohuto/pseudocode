/*
 * XREFs of ?LoadAndFindApplet@@YGHPAPAUCPLMODULE@@PAPAUHICON__@@PAHPBUCPLEXECINFO@@H@Z @ 0x69A7F07F
 * Callers:
 *     ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE (-CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 *     ?CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z @ 0x698D667A (-CPL_CallEntry@@YGJPBUCPLMODULE@@PAUHWND__@@IJJ@Z.c)
 *     ?CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68E4 (-CPL_ReleaseModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge LoadAndFindApplet@<eax>(
        HICON *a1@<edx>,
        int *a2@<ecx>,
        struct CPLMODULE **a3,
        HICON *a4,
        int *a5,
        const struct CPLEXECINFO *a6,
        int a7)
{
  int v7; // edi
  struct CPLMODULE *v8; // esi
  struct CPLMODULE *CPLModule; // eax
  int v10; // ebx
  unsigned int *v11; // eax
  int v12; // edx
  int v13; // eax
  unsigned __int16 **ItemPtr; // eax
  HICON *v15; // eax
  size_t v17; // [esp-4h] [ebp-240h]
  unsigned int v18; // [esp+0h] [ebp-23Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-238h]
  unsigned int v22; // [esp+24h] [ebp-218h]
  WCHAR pszMenu[262]; // [esp+28h] [ebp-214h] BYREF

  v7 = 0;
  v8 = 0;
  CPLModule = CPL_LoadCPLModule((const WCHAR *)a4 + 2, (int)a5);
  v10 = (int)CPLModule;
  if ( CPLModule )
  {
    v11 = (unsigned int *)*((_DWORD *)CPLModule + 135);
    if ( v11 )
    {
      v12 = *((unsigned __int16 *)a4 + 262);
      if ( !(_WORD)v12 )
        goto LABEL_16;
      v22 = *v11;
      if ( v12 == 64 )
      {
        v13 = StrToIntW((PCWSTR)a4 + 263);
        v8 = (struct CPLMODULE *)v13;
        if ( v13 >= 0 && v13 < v22 )
          goto LABEL_16;
      }
      if ( a4[261] && !StrCmpICW(L"Setup", (LPCWSTR)a4[261]) )
        CPL_CallEntry(0, v10, (const struct CPLMODULE *)0xC8, 0, 0, SHIDWORD(v17), (int)v19);
      v8 = 0;
      if ( !v22 )
        goto LABEL_15;
      do
      {
        LODWORD(v17) = 520;
        memset(pszMenu, 0, v17);
        ItemPtr = (unsigned __int16 **)g_pfn_DSA_GetItemPtr(*(HDSA *)(v10 + 540), (int)v8);
        StringCchCopyW(260, (char *)pszMenu, *ItemPtr, v18, v19);
        SHStripMneumonicW(pszMenu);
        if ( !lstrcmpiW((LPCWSTR)a4 + 262, pszMenu) )
          break;
        if ( v22 == 1 )
          break;
        v8 = (struct CPLMODULE *)((char *)v8 + 1);
      }
      while ( (unsigned int)v8 < v22 );
      if ( (unsigned int)v8 < v22 )
      {
LABEL_16:
        if ( a1 )
        {
          v15 = (HICON *)g_pfn_DSA_GetItemPtr(*(HDSA *)(v10 + 540), (int)v8);
          *a1 = CopyIcon(v15[5]);
        }
        v7 = 1;
        *a3 = v8;
        *a2 = v10;
      }
      else
      {
LABEL_15:
        CPL_ReleaseModuleReference((_DWORD *)v10, 0);
        *a2 = 0;
      }
    }
  }
  return v7;
}
