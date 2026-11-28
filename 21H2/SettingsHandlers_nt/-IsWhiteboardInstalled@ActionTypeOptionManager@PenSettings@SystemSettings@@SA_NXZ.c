/*
 * XREFs of ?IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801538D4
 * Callers:
 *     ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015302C (-InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ.c)
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180154860 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

bool SystemSettings::PenSettings::ActionTypeOptionManager::IsWhiteboardInstalled(void)
{
  bool result; // al
  UINT32 count; // [rsp+50h] [rbp+8h] BYREF
  UINT32 bufferLength; // [rsp+58h] [rbp+10h] BYREF

  bufferLength = 0;
  count = 0;
  if ( FindPackagesByPackageFamily(L"Microsoft.Whiteboard_8wekyb3d8bbwe", 0x10u, &count, 0LL, &bufferLength, 0LL, 0LL) != 122 )
    return 0;
  result = 1;
  if ( count != 1 )
    return 0;
  return result;
}
