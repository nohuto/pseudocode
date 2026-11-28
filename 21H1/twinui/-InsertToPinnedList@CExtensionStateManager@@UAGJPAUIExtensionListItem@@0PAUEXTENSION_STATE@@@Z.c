/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z @ 0x103DBCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DB850 (-GetExtensionState@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YGJPAUIExtensionListItem@@PAVString@Internal@Windows@@@Z @ 0x103DCA72 (-_GetExtensionIdFromExtensionItem@@YGJPAUIExtensionListItem@@PAVString@Internal@Windows@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8 (-_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJI@Z @ 0x103DD654 (-_MakeRoomAt@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STATE@.c)
 *     ?_SaveSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x103DDAD6 (-_SaveSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 */

int __stdcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct IExtensionListItem *a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // edi
  int ExtensionState; // ebx
  int v6; // esi
  PCWSTR StringRawBuffer; // eax
  int v8; // edx
  const WCHAR *v9; // ecx
  bool v10; // cf
  unsigned __int16 v11; // di
  bool v12; // zf
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // esi
  char *v16; // edi
  size_t v18; // [esp-4h] [ebp-24Ch]
  struct Windows::Internal::String *v19; // [esp+4h] [ebp-244h]
  int v20; // [esp+1Ch] [ebp-22Ch]
  unsigned __int16 v21; // [esp+1Ch] [ebp-22Ch]
  char *v22; // [esp+20h] [ebp-228h] BYREF
  unsigned int v23; // [esp+24h] [ebp-224h]
  int v24; // [esp+28h] [ebp-220h]
  int v25; // [esp+2Ch] [ebp-21Ch]
  _DWORD v26[133]; // [esp+30h] [ebp-218h] BYREF

  v4 = a4;
  if ( a4 )
  {
    LODWORD(v18) = 524;
    memset(a4, 0, v18);
    *((_DWORD *)a4 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v26);
  if ( ExtensionState >= 0 )
  {
    if ( (v26[130] & 2) != 0 )
      return -2147418113;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this, &v22, a2);
    if ( ExtensionState < 0 )
      goto LABEL_30;
    v26[130] |= 1u;
    if ( a3 )
    {
      ExtensionState = _GetExtensionIdFromExtensionItem((struct IExtensionListItem *)HIDWORD(v18), v19);
      if ( ExtensionState >= 0 )
      {
        v6 = 0;
        ExtensionState = -2147023728;
        if ( v23 )
        {
          v20 = 0;
          while ( 1 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(0, 0);
            v8 = v20;
            v9 = (const WCHAR *)&v22[v20];
            while ( 1 )
            {
              v10 = *v9 < (unsigned int)*StringRawBuffer;
              v4 = a4;
              if ( *v9 != *StringRawBuffer )
                break;
              if ( !*v9 )
                goto LABEL_19;
              v11 = v9[1];
              v10 = v11 < (unsigned int)StringRawBuffer[1];
              v12 = v11 == StringRawBuffer[1];
              v21 = v11;
              v4 = a4;
              if ( !v12 )
                break;
              v9 += 2;
              StringRawBuffer += 2;
              if ( !v21 )
              {
LABEL_19:
                v13 = 0;
                goto LABEL_21;
              }
            }
            v13 = v10 ? -1 : 1;
LABEL_21:
            v14 = v6 + 1;
            if ( !v13 )
              break;
            ++v6;
            v20 = v8 + 528;
            if ( v14 >= v23 )
              goto LABEL_28;
          }
          v26[131] = v6 + 1;
          v15 = v6 + 1;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(v15);
          if ( ExtensionState >= 0 )
          {
            v16 = &v22[528 * v15];
            if ( v16 )
              qmemcpy(v16, v26, 0x210u);
            v4 = a4;
          }
        }
      }
    }
    else
    {
      v26[131] = 0;
      ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(0);
      if ( ExtensionState < 0 )
      {
LABEL_30:
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v22);
        if ( ExtensionState >= 0 && v4 )
          qmemcpy(v4, v26, 0x210u);
        return ExtensionState;
      }
      if ( v22 )
      {
        qmemcpy(v22, v26, 0x210u);
        v4 = a4;
      }
    }
LABEL_28:
    if ( ExtensionState >= 0 )
      ExtensionState = CExtensionStateManager::_SaveSortedPinnedList(&v22);
    goto LABEL_30;
  }
  return ExtensionState;
}
