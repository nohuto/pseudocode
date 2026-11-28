/*
 * XREFs of ?InitPropSheetExt@@YGHPAPAUIShellPropSheetExt@@PBGW4EXTCOCREATEFLAGS@@PAUHKEY__@@PAUIDataObject@@@Z @ 0x69AB5643
 * Callers:
 *     _SHCreatePropSheetExtArrayEx@16 @ 0x698F6D50 (_SHCreatePropSheetExtArrayEx@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHExtCoCreateInstanceString@20 @ 0x69ABF3B4 (_SHExtCoCreateInstanceString@20.c)
 */

int __fastcall InitPropSheetExt(_DWORD ***a1, const WCHAR *a2, int a3, int a4, int a5)
{
  void *v7; // [esp+14h] [ebp-8h] BYREF

  if ( SHExtCoCreateInstanceString(a2, (int)a1, (int)&_GUID_000214e9_0000_0000_c000_000000000046, (int)a1) >= 0
    && ((int (__thiscall *)(_DWORD, _DWORD, GUID *, void **))***a1)(
         ***a1,
         *a1,
         &_GUID_000214e8_0000_0000_c000_000000000046,
         &v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, int))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           0,
           a5,
           a4) < 0 )
    {
      ((void (__thiscall *)(_DWORD, _DWORD))(**a1)[2])((**a1)[2], *a1);
      *a1 = 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return (int)*a1;
}
