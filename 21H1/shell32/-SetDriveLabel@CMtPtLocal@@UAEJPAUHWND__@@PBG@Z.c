/*
 * XREFs of ?SetDriveLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __thiscall CMtPtLocal::SetDriveLabel(CMtPtLocal *this, HWND a2, unsigned __int16 *a3)
{
  va_list v4; // edi
  unsigned __int16 v5; // ax
  int v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-420h]
  unsigned __int16 v10[260]; // [esp+10h] [ebp-414h] BYREF
  _WORD v11[260]; // [esp+218h] [ebp-20Ch] BYREF

  if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 184))(this)
    && (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 244))(this)
    || !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 312))(this)
    || (*(int (__thiscall **)(CMtPtLocal *, _WORD *, int))(*(_DWORD *)this + 292))(this, v11, 260) && v11[0] )
  {
    return (*(int (__thiscall **)(CMtPtLocal *, HWND, unsigned __int16 *))(*(_DWORD *)this + 64))(this, a2, a3);
  }
  v4 = (char *)this + 32;
  v5 = (unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)v4);
  v6 = StringCchPrintfW(
         v4,
         v10,
         260,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
         v5);
  if ( v6 >= 0 )
  {
    v6 = SHRegSetString(v10, HKEY_CURRENT_USER, 0, a3, v8, v9);
    if ( v6 >= 0 )
      SHChangeNotify(0x20000, 5u, v4, v4);
  }
  return v6;
}
