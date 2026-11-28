/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C77D30 (-InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699A3C5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QAEXW4R.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YGJPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C773A1 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YGJPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z.c)
 *     ?_GetItemData@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAUHMENU__@@HI@Z @ 0x69C7AD17 (-_GetItemData@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C7AD71 (-_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B1E2 (-_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B4A2 (-_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 */

struct NEWOBJECTINFO *__thiscall CNewMenu::_GetNewInfoOnInvoke(
        HMENU *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        struct NEWFILEINFO *a4)
{
  HWND hwnd; // esi
  char v6; // bl
  int lpVerb; // ecx
  struct NEWOBJECTINFO *ItemData; // edi
  const WCHAR *fMask; // esi
  struct NEWOBJECTINFO *v10; // esi
  void *v11; // eax
  int v12; // ecx
  unsigned int v13; // esi
  const EVENT_DESCRIPTOR *v14; // ecx
  int v16; // [esp-Ch] [ebp-9Ch]
  int v17; // [esp-8h] [ebp-98h]
  unsigned __int16 *v18; // [esp-4h] [ebp-94h]
  int v19; // [esp-4h] [ebp-94h]
  HKEY *v20; // [esp+0h] [ebp-90h] BYREF
  unsigned int *v21; // [esp+4h] [ebp-8Ch]
  int v22; // [esp+8h] [ebp-88h]
  struct NEWFILEINFO *StackCookie; // [esp+Ch] [ebp-84h]
  void *StackCookie_4; // [esp+10h] [ebp-80h] BYREF
  struct _CMINVOKECOMMANDINFO v25; // [esp+14h] [ebp-7Ch] BYREF

  hwnd = (HWND)a2;
  v6 = 0;
  StackCookie_4 = a3;
  lpVerb = (int)a2->lpVerb;
  ItemData = 0;
  v25.fMask = (DWORD)this;
  v25.hwnd = (HWND)a2;
  StackCookie = a4;
  if ( (lpVerb & 0xFFFF0000) != 0 )
  {
    if ( SHMapICIVerbToCmdID((unsigned int)&off_6981E4E8, (int)a2, &v25, (const struct ICIVERBTOIDMAP *)v20, v21) >= 0 )
    {
      if ( v25.cbSize == 1 )
      {
        fMask = L"Folder";
      }
      else
      {
        if ( v25.cbSize != 2 )
          return ItemData;
        fMask = L".lnk";
      }
      goto LABEL_13;
    }
    if ( a2->cbSize >= 0x38 && (a2->fMask & 0x4000) != 0 )
    {
      fMask = (const WCHAR *)a2[1].fMask;
      if ( fMask )
      {
LABEL_13:
        if ( !_HasShellNew((const unsigned __int16 *)StackCookie_4, v20, (struct NEWOBJECTINFO *)v21) )
          return ItemData;
        v18 = (unsigned __int16 *)fMask;
        v10 = (struct NEWOBJECTINFO *)StackCookie_4;
        v11 = (void *)StringCchCopyW(
                        255,
                        (char *)StackCookie_4 + 3008,
                        v18,
                        (unsigned int)v20,
                        (const unsigned __int16 *)v21);
        if ( (int)v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
            v11,
            (unsigned int)v20,
            (const char *)v21,
            v22);
        _GetNewObjectInfoForKey((HKEY)v20, (struct NEWOBJECTINFO *)v21);
        ItemData = v10;
        goto LABEL_18;
      }
      hwnd = v25.hwnd;
    }
    if ( !SHAnsiToUnicode(*((PCSTR *)hwnd + 3), (PWSTR)&v25.lpVerb, 50) )
      return ItemData;
    fMask = (const WCHAR *)&v25.lpVerb;
    if ( &v20 == (HKEY **)-32 )
      return ItemData;
    goto LABEL_13;
  }
  ItemData = CNewMenu::_GetItemData((CNewMenu *)lpVerb, this[8], lpVerb, (UINT)this[9] + lpVerb);
LABEL_18:
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 1244) || *((_WORD *)ItemData + 984) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1,
        v12);
      GetNewFileInfoForStateRepositoryNewObjectInfo((int)ItemData, (int)StackCookie);
    }
    else
    {
      _GetNewFileInfoForNewObjectInfo((int)ItemData, (int)StackCookie);
    }
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_NewMenu_Folder_Info)
      && IUnknown_QueryService(
           *((IUnknown **)StackCookie + 2),
           &CLSID_ShellDesktop,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &StackCookie_4) >= 0 )
    {
      v13 = 0;
      while ( !v6 )
      {
        if ( CompareStringOrdinal((LPCWCH)ItemData + 1504, -1, (&off_6981F89C)[v13], -1, 1) == 2 )
        {
          v14 = (&off_6981F8A4)[v13];
          if ( v14 )
          {
            SHTraceSQMCount(dword_6981F8A8[v13], v14, (int)ItemData);
            v6 = 1;
          }
        }
        v13 += 4;
        if ( v13 >= 12 )
        {
          if ( !v6 )
            SHTraceSQMCount(4387, (const EVENT_DESCRIPTOR *)Shell32_NewMenu_Other_Info, (int)ItemData);
          break;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)StackCookie_4 + 8))(
        *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
        StackCookie_4,
        v16,
        v17,
        v19);
    }
  }
  return ItemData;
}
