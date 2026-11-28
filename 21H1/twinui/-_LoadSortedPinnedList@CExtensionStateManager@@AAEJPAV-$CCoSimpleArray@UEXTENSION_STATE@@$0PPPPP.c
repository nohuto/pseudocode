/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DA980 (-AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z @ 0x103DBCE0 (-InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJABVPinnedOrderCompare@CExtensionStateManager@@@Z @ 0x103DA012 (--$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 *     ??$_Add@ABUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJABUEXTENSION_STATE@@PAI@Z @ 0x103DA079 (--$_Add@ABUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ?_GetExtensionIdFromExtensionItem@@YGJPAUIExtensionListItem@@PAVString@Internal@Windows@@@Z @ 0x103DCA72 (-_GetExtensionIdFromExtensionItem@@YGJPAUIExtensionListItem@@PAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z @ 0x103DD42E (-_LoadExtensionState@CExtensionStateManager@@AAEJPBGPAUEXTENSION_STATE@@@Z.c)
 */

int __thiscall CExtensionStateManager::_LoadSortedPinnedList(CExtensionStateManager *this, _DWORD *a2, int a3)
{
  int ExtensionIdFromExtensionItem; // esi
  unsigned int *v5; // ebx
  LSTATUS v6; // eax
  int v7; // eax
  int v8; // ecx
  DWORD cchName; // [esp+10h] [ebp-430h] BYREF
  CExtensionStateManager *v11; // [esp+14h] [ebp-42Ch]
  char v12; // [esp+1Bh] [ebp-425h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-424h] BYREF
  WCHAR v14[260]; // [esp+20h] [ebp-420h] BYREF
  char v15; // [esp+228h] [ebp-218h]
  WCHAR Name[262]; // [esp+230h] [ebp-210h] BYREF

  v11 = this;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)a2);
  if ( !*((_DWORD *)this + 3) )
    return -2147418113;
  string = 0;
  ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (int)&string);
  v5 = 0;
  while ( ExtensionIdFromExtensionItem >= 0 )
  {
    cchName = 260;
    v6 = RegEnumKeyExW(*((HKEY *)v11 + 3), (DWORD)v5, Name, &cchName, 0, 0, 0, 0);
    ExtensionIdFromExtensionItem = v6;
    if ( v6 > 0 )
      ExtensionIdFromExtensionItem = (unsigned __int16)v6 | 0x80070000;
    if ( ExtensionIdFromExtensionItem == -2147024637 )
    {
      ExtensionIdFromExtensionItem = 0;
      break;
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v7 = wcscmp((const unsigned __int16 *)Name, (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0));
      if ( v7 )
        v7 = v7 < 0 ? -1 : 1;
      if ( v7 )
      {
        ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(v11, (unsigned __int16 *)Name, v14);
        if ( ExtensionIdFromExtensionItem >= 0 && (v15 & 1) != 0 )
          ExtensionIdFromExtensionItem = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_Add<EXTENSION_STATE const &>(
                                           a2,
                                           v14,
                                           v8);
      }
    }
    v5 = (unsigned int *)((char *)v5 + 1);
  }
  if ( string )
    WindowsDeleteString(string);
  if ( ExtensionIdFromExtensionItem >= 0 )
    CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::SortEx<CExtensionStateManager::PinnedOrderCompare>(
      (int)a2,
      v5,
      (int)&v12);
  return ExtensionIdFromExtensionItem;
}
