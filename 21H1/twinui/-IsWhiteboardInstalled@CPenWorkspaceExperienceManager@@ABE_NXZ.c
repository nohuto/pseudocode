/*
 * XREFs of ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x1013A32A
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CPenWorkspaceExperienceManager::IsWhiteboardInstalled(CPenWorkspaceExperienceManager *this)
{
  bool result; // al
  UINT32 bufferLength; // [esp+4h] [ebp-8h] BYREF
  UINT32 count; // [esp+8h] [ebp-4h] BYREF

  bufferLength = 0;
  count = 0;
  if ( FindPackagesByPackageFamily(L"Microsoft.Whiteboard_8wekyb3d8bbwe", 0x10u, &count, 0, &bufferLength, 0, 0) != 122 )
    return 0;
  result = 1;
  if ( count != 1 )
    return 0;
  return result;
}
