/*
 * XREFs of ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180373C90
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802353B0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CMtPtLocal::SetDriveLabel(CMtPtLocal *this, HWND a2, BYTE *a3)
{
  char *v6; // rdi
  unsigned __int16 v7; // ax
  int v8; // ebx
  _WORD v10[264]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v11[264]; // [rsp+230h] [rbp-238h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    || !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 624LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *, _WORD *, __int64))(*(_QWORD *)this + 584LL))(this, v10, 260LL)
    && v10[0] )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CMtPtLocal *, HWND, BYTE *))(*(_QWORD *)this + 128LL))(this, a2, a3);
  }
  else
  {
    v6 = (char *)this + 52;
    v7 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v8 = StringCchPrintfW(
           v11,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
           v7);
    if ( v8 >= 0 )
    {
      v8 = SHRegSetString(HKEY_CURRENT_USER, v11, 0LL, a3);
      if ( v8 >= 0 )
        SHChangeNotify(0x20000, 5u, v6, v6);
    }
  }
  return (unsigned int)v8;
}
