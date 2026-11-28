/*
 * XREFs of ?RegisterSlowContextMenuEntry@@YGXABU_GUID@@_K@Z @ 0x698F5E31
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __userpurge RegisterSlowContextMenuEntry(HKEY a1@<ecx>, const struct _GUID *a2, unsigned __int64 a3)
{
  int v3; // esi
  HKEY *v4; // eax
  LSTATUS (__stdcall *v5)(HKEY); // ecx
  int v6; // ebx
  int v7; // edi
  int v8; // ecx
  _DWORD *v9; // esi
  const struct _GUID *v10; // [esp+0h] [ebp-34h]
  const struct _GUID *v11; // [esp+4h] [ebp-30h]
  LSTATUS (__stdcall *v12)(HKEY); // [esp+10h] [ebp-24h] BYREF
  HKEY v13; // [esp+14h] [ebp-20h] BYREF
  DWORD Type; // [esp+18h] [ebp-1Ch] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-18h] BYREF
  HKEY hKey[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  v13 = a1;
  v3 = 0;
  Type = 3;
  cbData = 100;
  hKey[0] = 0;
  v17 = 0;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          0,
          0,
          0,
          0x2001Fu,
          0,
          v4,
          0) )
  {
    RegQueryValueExW(hKey[0], L"SlowContextMenuEntries", 0, &Type, &Data, &cbData);
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v12 = 0;
    while ( 1 )
    {
      if ( (unsigned int)dword_69D44FC0[v3] < *(int *)((char *)dword_69D44FC0 + (_DWORD)v5) )
      {
        v6 = v7;
        v12 = (LSTATUS (__stdcall *)(HKEY))(v3 * 4);
      }
      if ( IsEqualGUID(v10, v11) )
        break;
      v5 = v12;
      v3 += 5;
      ++v7;
      if ( v3 >= 25 )
        goto LABEL_9;
    }
    v6 = v7;
LABEL_9:
    v8 = 20 * v6;
    if ( __PAIR64__(a3, (unsigned int)a2) > (unsigned int)dword_69D44FC0[5 * v6] )
    {
      v9 = v13;
      dword_69D44FC0[5 * v6] = (int)a2;
      *((_DWORD *)&Data + 5 * v6) = *v9++;
      *(_DWORD *)(&Data + v8 + 4) = *v9++;
      *(_DWORD *)(&Data + v8 + 8) = *v9;
      *(_DWORD *)(&Data + v8 + 12) = v9[1];
    }
    RegSetValueExW(hKey[0], L"SlowContextMenuEntries", 0, 3u, &Data, 0x64u);
  }
  v17 = -1;
  if ( hKey[0] )
  {
    v13 = hKey[0];
    v12 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
}
