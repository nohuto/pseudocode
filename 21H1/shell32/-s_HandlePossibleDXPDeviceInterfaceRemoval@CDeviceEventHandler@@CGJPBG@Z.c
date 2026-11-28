/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CGJPBG@Z @ 0x69ACFE02
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?RemoveAt@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJI@Z @ 0x69ACCA33 (-RemoveAt@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UDISPL.c)
 */

int __thiscall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(const WCHAR *this)
{
  int v1; // ebx
  unsigned int v2; // eax
  int v3; // edi
  int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  int v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-30h]
  const struct _GUID *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+10h] [ebp-20h]
  int v12; // [esp+14h] [ebp-1Ch]

  v1 = 1;
  CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
  v2 = 0;
  v11 = 0;
  v3 = 0;
  v4 = 0;
  v12 = 0;
  do
  {
    if ( v2 >= dword_69D454F0 )
      break;
    if ( CompareStringOrdinal((LPCWCH)((char *)CDeviceEventHandler::s_saDOCD + v4 + 16), -1, this, -1, 1) == 2 )
    {
      v4 = v12;
      v3 = 1;
    }
    v4 += 536;
    v2 = v11 + 1;
    v12 = v4;
    ++v11;
  }
  while ( !v3 );
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        30,
        (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    v5 = dword_69D454F0;
    v6 = 0;
    if ( dword_69D454F0 )
    {
      v7 = 0;
      do
      {
        if ( IsEqualGUID(v9, v10) )
        {
          CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::RemoveAt(v6--);
          v7 -= 536;
          --v5;
        }
        ++v6;
        v7 += 536;
      }
      while ( v6 < v5 );
    }
    v1 = 0;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v1;
}
