/*
 * XREFs of ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z @ 0x69ACFB45
 * Callers:
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CGHABU_GUID@@PBG@Z @ 0x69ACFD9A (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CGHABU_GUID@@PBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_Add@ABUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJABUDISPLAY_OBJECT_CONTAINER_DATA@@PAI@Z @ 0x69AC9A45 (--$_Add@ABUDISPLAY_OBJECT_CONTAINER_DATA@@@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPP.c)
 */

int __fastcall CDeviceEventHandler::s_AddInterfaceToDXPHandledList(_DWORD *a1, unsigned __int16 *a2)
{
  int result; // eax
  void *v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-224h]
  _DWORD v6[4]; // [esp+8h] [ebp-220h] BYREF
  char v7[524]; // [esp+18h] [ebp-210h] BYREF

  v6[0] = *a1;
  v6[1] = a1[1];
  v6[2] = a1[2];
  v6[3] = a1[3];
  result = StringCchCopyW(260, v7, a2, v4, v5);
  if ( result >= 0 )
    return CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_Add<DISPLAY_OBJECT_CONTAINER_DATA const &>(
             v3,
             v6,
             (int)v3);
  return result;
}
