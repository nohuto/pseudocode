/*
 * XREFs of ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z @ 0x6990C3FD (--0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z.c)
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMOD.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 *     ?Get@PiiSafeShellitemParsingName@@QBEPBGXZ @ 0x69A3E60D (-Get@PiiSafeShellitemParsingName@@QBEPBGXZ.c)
 *     ?Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z @ 0x69A44E49 (-Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetShellitemNameType@PiiSafeShellitemParsingName@@CG?AW4ShellItemParsingNameType@@PBG@Z @ 0x69962EA8 (-GetShellitemNameType@PiiSafeShellitemParsingName@@CG-AW4ShellItemParsingNameType@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall PiiSafeShellitemParsingName::EnsurePiiSafe(
        PiiSafeShellitemParsingName *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        unsigned int a3@<edi>)
{
  int v4; // edi
  int ShellitemNameType; // eax
  unsigned int v6; // ecx
  int v7; // eax
  WCHAR *v8; // edi
  _DWORD v10[6]; // [esp+4h] [ebp-70h] BYREF
  WCHAR String1[42]; // [esp+1Ch] [ebp-58h] BYREF

  if ( !*((_BYTE *)this + 4) )
  {
    v4 = *(_DWORD *)this;
    if ( !*(_DWORD *)this || !*(_WORD *)v4 )
    {
      *((_WORD *)this + 2) = 1;
      return;
    }
    ShellitemNameType = PiiSafeShellitemParsingName::GetShellitemNameType(*(_DWORD *)this);
    *((_DWORD *)this + 2) = ShellitemNameType;
    if ( ShellitemNameType != 11 )
    {
      *((_BYTE *)this + 5) = 1;
LABEL_6:
      *((_BYTE *)this + 4) = 1;
      return;
    }
    v6 = wcslen((const unsigned __int16 *)v4);
    *((_BYTE *)this + 5) = 1;
    if ( v6 == 40 )
    {
      if ( *(_WORD *)(v4 + 78) == 125 )
      {
LABEL_17:
        *((_BYTE *)this + 5) = 0;
        goto LABEL_6;
      }
    }
    else if ( v6 < 0x28 )
    {
      goto LABEL_6;
    }
    String1[0] = 0;
    v7 = StringCchCopyW(41, (char *)String1, (unsigned __int16 *)v4, a3, a2);
    if ( v7 < 0 && v7 != -2147024774 )
      goto LABEL_6;
    v10[0] = L"::{679F85CB-0220-4080-B29B-5540CC05AAB6}";
    v8 = (WCHAR *)v10;
    v10[1] = L"::{C58C4893-3BE0-4B45-ABB5-A63E4B8C8651}";
    v10[2] = L"::{17CD9488-1228-4B2F-88CE-4298E93E0966}";
    v10[3] = L"::{F942C606-0914-47AB-BE56-1321B8035096}";
    v10[4] = L"::{26EE0668-A00A-44D7-9371-BEB064C98683}";
    v10[5] = L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}";
    while ( CompareStringOrdinal(String1, -1, *(LPCWCH *)v8, -1, 1) != 2 )
    {
      v8 += 2;
      if ( v8 == String1 )
        goto LABEL_6;
    }
    goto LABEL_17;
  }
}
