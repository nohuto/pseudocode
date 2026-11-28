/*
 * XREFs of ?_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x69C5950F
 * Callers:
 *     _GetCommandsForItem@12 @ 0x69C59F42 (_GetCommandsForItem@12.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AAI@Details@WRL@Microsoft@@YGJPAPAUIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@@AAPAUIContextMenu@@ABIAAY0FA@GAAY0BAE@GAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AAI@Z @ 0x69C56DA0 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AA_NAAPAUIShellItem@.c)
 *     ?GetCommandGlyph@@YGJPBGPAPAGPAI@Z @ 0x69C581A9 (-GetCommandGlyph@@YGJPBGPAPAGPAI@Z.c)
 */

int __userpurge _CreateCommandFromContextMenuItem@<eax>(
        HMENU a1@<edx>,
        bool a2@<cl>,
        int a3,
        wchar_t *a4,
        UINT item,
        struct IContextMenu *a6,
        unsigned int a7,
        struct Windows::Internal::Storage::IItemCommand **a8)
{
  int CommandStringVerb; // esi
  signed int LastError; // eax
  bool v11; // sf
  size_t v13; // [esp-4h] [ebp-324h]
  unsigned __int16 *v14; // [esp+0h] [ebp-320h]
  unsigned __int16 **v15; // [esp+0h] [ebp-320h]
  int v16; // [esp+4h] [ebp-31Ch]
  unsigned int *v17; // [esp+4h] [ebp-31Ch]
  int v18; // [esp+14h] [ebp-30Ch] BYREF
  unsigned int v19; // [esp+18h] [ebp-308h] BYREF
  int v20; // [esp+1Ch] [ebp-304h] BYREF
  int v21; // [esp+20h] [ebp-300h] BYREF
  tagMENUITEMINFOW mii; // [esp+24h] [ebp-2FCh] BYREF
  int v23; // [esp+5Ch] [ebp-2C4h]
  bool v24; // [esp+60h] [ebp-2C0h] BYREF
  WCHAR pwszDst[260]; // [esp+64h] [ebp-2BCh] BYREF
  WCHAR String[88]; // [esp+26Ch] [ebp-B4h] BYREF
  int v27; // [esp+31Ch] [ebp-4h]

  v24 = a2;
  v20 = a3;
  LODWORD(v13) = 44;
  a6->lpVtbl = 0;
  v21 = (int)a4;
  mii.cbSize = 48;
  memset(&mii.fMask, 0, v13);
  mii.fMask = 258;
  if ( !GetMenuItemInfoW(a1, item, 1024, &mii) )
    goto LABEL_9;
  CommandStringVerb = 0;
  if ( mii.fType || mii.wID > 0x7FFF )
    return CommandStringVerb;
  if ( GetMenuStringW(a1, item, String, 80, 0x400u) )
  {
    SHStripMneumonicW(String);
    v18 = mii.wID - 1;
    CommandStringVerb = ContextMenu_GetCommandStringVerb((WCHAR *)(mii.wID - 1), a4, pwszDst, 0x104u, v14, v16);
    if ( CommandStringVerb >= 0 )
    {
      mii.hbmpItem = 0;
      *((_DWORD *)&mii.hbmpItem + 1) = 0;
      v23 = 0;
      v27 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&mii.hbmpItem);
      *((_DWORD *)&mii.hbmpItem + 1) = -1;
      v23 = -1;
      CommandStringVerb = GetCommandGlyph((char **)&mii.hbmpItem, pwszDst, (unsigned __int16 *)&v19, v15, v17);
      if ( CommandStringVerb >= 0 )
        CommandStringVerb = Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
                              a6,
                              &v24,
                              (struct IShellItem **)&v20,
                              (struct IContextMenu **)&v21,
                              (unsigned int *)&v18,
                              String,
                              pwszDst,
                              (const unsigned __int16 **)&mii.hbmpItem,
                              &v19);
      v27 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&mii.hbmpItem);
    }
  }
  else
  {
LABEL_9:
    LastError = GetLastError();
    CommandStringVerb = LastError;
    v11 = LastError < 0;
    if ( LastError > 0 )
    {
      CommandStringVerb = (unsigned __int16)LastError | 0x80070000;
      v11 = 1;
    }
    if ( !v11 )
      return -2147467259;
  }
  return CommandStringVerb;
}
