/*
 * XREFs of ?AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DA980
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DB850 (-GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8 (-_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z @ 0x103DDA25 (-_SaveExtensionState@CExtensionStateManager@@AAEJPBUEXTENSION_STATE@@@Z.c)
 */

int __stdcall CExtensionStateManager::AppendToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  int ExtensionState; // ebx
  size_t v5; // [esp-4h] [ebp-23Ch]
  uintptr_t StackCookie; // [esp+Ch] [ebp-22Ch] BYREF
  int v7; // [esp+14h] [ebp-224h]
  int v8; // [esp+18h] [ebp-220h]
  int v9; // [esp+1Ch] [ebp-21Ch]
  _DWORD v10[133]; // [esp+20h] [ebp-218h] BYREF

  if ( a3 )
  {
    LODWORD(v5) = 524;
    memset(a3, 0, v5);
    *((_DWORD *)a3 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v10);
  if ( ExtensionState >= 0 )
  {
    if ( (v10[130] & 2) != 0 )
    {
      return -2147418113;
    }
    else
    {
      HIDWORD(StackCookie) = 0;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this, (char *)&StackCookie + 4, a2);
      if ( ExtensionState >= 0 )
      {
        v10[130] |= 1u;
        if ( v7 )
          v10[131] = *(_DWORD *)(528 * v7 + HIDWORD(StackCookie) - 4) + 1;
        else
          v10[131] = 0;
        ExtensionState = CExtensionStateManager::_SaveExtensionState(this, (const struct EXTENSION_STATE *)v10);
      }
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&StackCookie + 4);
      if ( ExtensionState >= 0 && a3 )
        qmemcpy(a3, v10, 0x210u);
    }
  }
  return ExtensionState;
}
