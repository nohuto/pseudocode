/*
 * XREFs of ?_InsertTravelLogItem@CTravelLog@@IAEJPAUHMENU__@@PAUIShellTravelLogUI@@HHPBGK@Z @ 0x69B869C0
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHFixAmpersands@@YGPAGPBG@Z @ 0x69CB7F9B (-SHFixAmpersands@@YGPAGPBG@Z.c)
 */

int __thiscall CTravelLog::_InsertTravelLogItem(
        CTravelLog *this,
        HMENU hMenu,
        struct IShellTravelLogUI *a3,
        UINT uPosition,
        unsigned int uIDNewItem,
        const unsigned __int16 *uIDNewItem_4,
        unsigned int a7)
{
  int v7; // esi
  unsigned __int16 *v8; // eax
  unsigned __int16 *v9; // edi
  const unsigned __int16 *v11; // [esp+0h] [ebp-8h]
  const WCHAR *v12; // [esp+0h] [ebp-8h]

  v7 = -2147467259;
  v8 = SHFixAmpersands(v11);
  v9 = v8;
  if ( !v8 )
    return -2147024882;
  if ( a3 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, struct IShellTravelLogUI *, unsigned int, unsigned __int16 *, unsigned int))(*(_DWORD *)a3 + 16))(
           *(_DWORD *)(*(_DWORD *)a3 + 16),
           a3,
           uIDNewItem,
           v8,
           a7);
  }
  else if ( hMenu )
  {
    InsertMenuW(hMenu, uPosition, (8 * (a7 & 1)) | 0x400, __PAIR64__((unsigned int)v8, uIDNewItem), v12);
    v7 = 0;
  }
  LocalFree(v9);
  return v7;
}
