/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJI@Z @ 0x69ACCA33
 * Callers:
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CGJPBG@Z @ 0x69ACFE02 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CGJPBG@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __stdcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::RemoveAt(
        unsigned int a1)
{
  int v1; // edx
  int result; // eax
  size_t v3; // [esp-4h] [ebp-8h]

  v1 = dword_69D454F0;
  if ( a1 >= dword_69D454F0 )
    return -2147316575;
  if ( a1 != dword_69D454F0 - 1 )
  {
    LODWORD(v3) = 536 * (dword_69D454F0 - a1) - 536;
    memmove(
      (char *)CDeviceEventHandler::s_saDOCD + 536 * a1,
      (char *)CDeviceEventHandler::s_saDOCD + 536 * a1 + 536,
      v3);
    v1 = dword_69D454F0;
  }
  result = 0;
  dword_69D454F0 = v1 - 1;
  return result;
}
