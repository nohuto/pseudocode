/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x699AD4E0 (-ItemChangeNotify@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 *     _SHLogILFromFSIL@4 @ 0x69921730 (_SHLogILFromFSIL@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69964A8D (-FindPidl@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Save@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x69C3A75C (-Save@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QAEJXZ @ 0x69C3B338 (-UpdateShellLink@PINENTRY@@QAEJXZ.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C3B7EE (-_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 */

int __thiscall CPinnedList::ItemChangeNotify(char *ecx0, CPinnedList *this, ITEMIDLIST *pidl1, const ITEMIDLIST *a4)
{
  ITEMIDLIST *v4; // ebx
  int v5; // esi
  unsigned int v6; // eax
  char *v7; // ecx
  const ITEMIDLIST *v8; // eax
  const ITEMIDLIST *v9; // esi
  WCHAR *v10; // edi
  LPVOID v11; // ecx
  int v12; // eax
  struct _ITEMIDLIST_ABSOLUTE *v13; // ebx
  ITEMIDLIST *v15; // [esp+10h] [ebp-3Ch]
  void *v16; // [esp+14h] [ebp-38h]
  WCHAR *v17; // [esp+18h] [ebp-34h] BYREF
  CPinnedList *v18; // [esp+1Ch] [ebp-30h]
  LPCITEMIDLIST pidl2; // [esp+20h] [ebp-2Ch]
  LPCWCH lpString2; // [esp+24h] [ebp-28h] BYREF
  PINENTRY *Pidl; // [esp+28h] [ebp-24h]
  struct _ITEMIDLIST_ABSOLUTE *v22; // [esp+2Ch] [ebp-20h] BYREF
  LPVOID pv; // [esp+30h] [ebp-1Ch] BYREF
  IStream *v24[5]; // [esp+34h] [ebp-18h] BYREF
  int v25; // [esp+48h] [ebp-4h]

  v4 = pidl1;
  v5 = -2147024809;
  v18 = this;
  pidl2 = a4;
  if ( pidl1 && a4 )
  {
    v6 = SHLogILFromFSIL(ecx0, (int)pidl1);
    v16 = (void *)v6;
    if ( v6 )
      v4 = (ITEMIDLIST *)v6;
    v8 = (const ITEMIDLIST *)SHLogILFromFSIL(v7, (int)a4);
    v15 = (ITEMIDLIST *)v8;
    if ( v8 )
    {
      v9 = v8;
      pidl2 = v8;
    }
    else
    {
      v9 = a4;
    }
    v10 = 0;
    v17 = 0;
    lpString2 = 0;
    v22 = 0;
    v24[0] = 0;
    v24[1] = 0;
    v25 = 0;
    if ( CPinList::Load(v24, (CPinnedList *)((char *)v18 - 8)) < 0 )
    {
      v5 = -2147024882;
    }
    else
    {
      Pidl = (PINENTRY *)CPinList::FindPidl((HDSA *)v24, v4, 0);
      if ( Pidl )
      {
        v5 = SimpleToRealIDListWithContext(v9, (int)&pv);
        if ( v5 < 0 )
          goto LABEL_24;
        v5 = CacheAppIDInIDList(pv, &pv);
        if ( v5 >= 0 )
        {
          v5 = SHILClone(&v22, *(unsigned __int16 **)Pidl, v5);
          if ( v5 >= 0 )
          {
            ILGetHiddenStringAllocW(*(_DWORD *)Pidl, (void **)v4, 0, (void **)&v17);
            CoTaskMemFree(*(LPVOID *)Pidl);
            v11 = pv;
            *(_DWORD *)Pidl = pv;
            ILGetHiddenStringAllocW((int)v11, (void **)v4, 0, (void **)&lpString2);
            pv = 0;
            PINENTRY::UpdateShellLink(Pidl);
            v10 = v17;
          }
        }
        CoTaskMemFree(pv);
      }
      else
      {
        v5 = -2147023728;
      }
    }
    if ( v5 >= 0
      && (!v10 || !lpString2 || !ILIsEqual(v4, pidl2) || CompareStringOrdinal(v10, -1, lpString2, -1, 1) != 2) )
    {
      v12 = CPinList::Save((CPinList *)v24, (CPinnedList *)((char *)v18 - 8));
      v13 = v22;
      v5 = v12;
      if ( v12 >= 0 )
        CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)v18 - 8), v22, 1);
      goto LABEL_25;
    }
LABEL_24:
    v13 = v22;
LABEL_25:
    CoTaskMemFree((LPVOID)lpString2);
    CoTaskMemFree(v10);
    CoTaskMemFree(v13);
    CoTaskMemFree(v16);
    CoTaskMemFree(v15);
    v25 = -1;
    CPinList::~CPinList((CPinList *)v24);
  }
  return v5;
}
