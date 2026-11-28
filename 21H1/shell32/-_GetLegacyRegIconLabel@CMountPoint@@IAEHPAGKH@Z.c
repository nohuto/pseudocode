/*
 * XREFs of ?_GetLegacyRegIconLabel@CMountPoint@@IAEHPAGKH@Z @ 0x69AAD090
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UAEJPAGKPAH@Z @ 0x69B569D0 (-GetLabel@CMtPtLocal@@UAEJPAGKPAH@Z.c)
 *     ?GetIcon@CMtPtRemote@@UAEIPAGK@Z @ 0x69C52030 (-GetIcon@CMtPtRemote@@UAEIPAGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RegGetValueString@20 @ 0x69A661B2 (_RegGetValueString@20.c)
 */

BOOL __thiscall CMountPoint::_GetLegacyRegIconLabel(CMountPoint *this, unsigned __int16 *a2, unsigned int a3, int a4)
{
  BOOL ValueString; // edi
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  const wchar_t *v8; // [esp+Ch] [ebp-214h]
  unsigned __int16 v10[260]; // [esp+14h] [ebp-20Ch] BYREF

  ValueString = 0;
  if ( !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 312))(this) )
    goto LABEL_12;
  v8 = L"DefaultIcon";
  if ( !a4 )
    v8 = L"DefaultLabel";
  v5 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
  if ( StringCchPrintfW(
         0,
         v10,
         260,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
         v5,
         v8) >= 0 )
  {
    *a2 = 0;
    if ( !a4 )
    {
      ValueString = RegGetValueString(HKEY_CURRENT_USER, v10, 0, a2, a3);
      if ( ValueString )
        return *a2 != 0 && ValueString;
    }
    ValueString = RegGetValueString(HKEY_LOCAL_MACHINE, v10, 0, a2, a3);
    if ( ValueString )
      return *a2 != 0 && ValueString;
    v6 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 16));
    if ( StringCchPrintfW(0, v10, 260, L"Applications\\Explorer.exe\\Drives\\%c\\%s", v6, v8) >= 0 )
      ValueString = RegGetValueString(HKEY_CLASSES_ROOT, v10, 0, a2, a3);
  }
  if ( !ValueString )
  {
LABEL_12:
    *a2 = 0;
    return ValueString;
  }
  return *a2 != 0 && ValueString;
}
