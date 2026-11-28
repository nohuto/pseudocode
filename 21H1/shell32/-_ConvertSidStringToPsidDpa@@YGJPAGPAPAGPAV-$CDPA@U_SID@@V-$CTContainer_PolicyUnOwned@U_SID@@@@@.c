/*
 * XREFs of ?_ConvertSidStringToPsidDpa@@YGJPAGPAPAGPAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x69AD8381
 * Callers:
 *     _SHResolveUserNames@12 @ 0x69AD87E0 (_SHResolveUserNames@12.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __fastcall _ConvertSidStringToPsidDpa(WCHAR *a1, LPCWSTR *a2, struct _DPA **a3)
{
  WCHAR *v3; // ebx
  struct _DPA *v5; // esi
  int v6; // edi
  PWSTR v7; // eax
  int v8; // ecx
  signed int LastError; // eax
  bool v10; // sf
  struct _DPA **v11; // ecx
  struct _DPA *v12; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-260h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-260h]
  unsigned int v15; // [esp+4h] [ebp-25Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-25Ch]
  PWSTR v17; // [esp+10h] [ebp-250h]
  PWSTR v18; // [esp+14h] [ebp-24Ch]
  HDPA v20; // [esp+20h] [ebp-240h] BYREF
  PSID Sid; // [esp+24h] [ebp-23Ch] BYREF
  WCHAR StringSid[260]; // [esp+28h] [ebp-238h] BYREF
  WCHAR pszPath[22]; // [esp+230h] [ebp-30h] BYREF
  int v24; // [esp+25Ch] [ebp-4h]

  v3 = a1;
  *a2 = 0;
  *a3 = 0;
  if ( !a1 )
    return -2147024809;
  v24 = 0;
  v5 = DPA_Create(10);
  v20 = v5;
  if ( v5 )
  {
    while ( v3 )
    {
      v17 = StrChrW(v3, 0x3Bu);
      v7 = StrChrW(v3, 0x3Au);
      v18 = v7;
      if ( !v7 )
      {
        v6 = -2147024809;
        goto LABEL_24;
      }
      v6 = StringCchCopyNW(v3, v7 - v3, v13, v15);
      PathRemoveBlanksW(pszPath);
      if ( *a2 )
      {
        if ( StrCmpICW(*a2, pszPath) )
          v6 = -2147024809;
      }
      else
      {
        v6 = _AllocStringWorker<CTLocalAllocPolicy>(pszPath, wcslen(pszPath), 1, a2);
      }
      if ( v6 < 0 )
        goto LABEL_24;
      if ( v17 )
      {
        v6 = StringCchCopyNW(v18 + 1, v17 - (v18 + 1), v14, (unsigned int)v16);
        v3 = v17 + 1;
      }
      else
      {
        v6 = StringCchCopyW(260, (char *)StringSid, v18 + 1, (unsigned int)v14, v16);
        v3 = 0;
      }
      if ( v6 < 0 )
        goto LABEL_24;
      PathRemoveBlanksW(StringSid);
      if ( !ConvertStringSidToSidW(StringSid, &Sid) )
      {
        LastError = GetLastError();
        v6 = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( !v10 )
          v6 = -2147467259;
LABEL_24:
        DPA_DestroyCallback(v5, DPA_LocalFreeCB<_SID>, 0);
        v5 = 0;
        v20 = 0;
        LocalFree((HLOCAL)*a2);
        v11 = a3;
        v12 = 0;
        *a2 = 0;
LABEL_27:
        *v11 = v12;
        goto LABEL_29;
      }
      if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(&v20, Sid, v8) < 0 )
        LocalFree(Sid);
    }
    v11 = a3;
    v6 = 0;
    if ( *(int *)v5 > 0 )
    {
      v12 = v5;
      v5 = 0;
      v20 = 0;
      goto LABEL_27;
    }
    *a3 = 0;
    LocalFree((HLOCAL)*a2);
    *a2 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
LABEL_29:
  if ( v5 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&v20);
  return v6;
}
