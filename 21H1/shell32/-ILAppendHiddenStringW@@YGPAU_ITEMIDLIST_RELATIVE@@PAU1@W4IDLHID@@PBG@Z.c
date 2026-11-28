/*
 * XREFs of ?ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z @ 0x69A40AB4
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0 (-_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 */

struct _ITEMIDLIST_RELATIVE **__fastcall ILAppendHiddenStringW(
        struct _ITEMIDLIST_RELATIVE **a1,
        int a2,
        WCHAR *lpString)
{
  struct _ITEMIDLIST_RELATIVE **v4; // ebx
  unsigned int v5; // eax
  char *v6; // eax
  char *v7; // esi
  SIZE_T v9; // [esp-4h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-18h]
  int v12; // [esp+Ch] [ebp-10h]
  char v14; // [esp+1Bh] [ebp-1h]

  v4 = 0;
  v12 = lstrlenW(lpString);
  v14 = 0;
  v5 = 2 * v12 + 12;
  if ( v5 > 0xFFFF )
    goto LABEL_6;
  LODWORD(v9) = (unsigned __int16)v5;
  v6 = (char *)LocalAlloc(0x40u, v9);
  v7 = v6;
  if ( !v6 )
    goto LABEL_6;
  *(_WORD *)v6 = 2 * v12 + 12;
  *((_DWORD *)v6 + 1) = a2;
  *((_WORD *)v6 + 4) = 2;
  if ( StringCchCopyW(v12 + 1, v6 + 10, lpString, v10, v11) >= 0 )
  {
    v14 = 1;
    v4 = ILAppendHiddenID(a1);
  }
  LocalFree(v7);
  if ( !v14 )
LABEL_6:
    CoTaskMemFree(a1);
  return v4;
}
