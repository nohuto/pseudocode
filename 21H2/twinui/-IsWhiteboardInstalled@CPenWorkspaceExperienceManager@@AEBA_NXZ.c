/*
 * XREFs of ?IsWhiteboardInstalled@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x180213FE8
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180217B0C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPenWorkspaceExperienceManager::IsWhiteboardInstalled(CPenWorkspaceExperienceManager *this)
{
  bool result; // al
  UINT32 count; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]
  UINT32 bufferLength; // [rsp+58h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  bufferLength = 0;
  count = 0;
  if ( FindPackagesByPackageFamily(L"Microsoft.Whiteboard_8wekyb3d8bbwe", 0x10u, &count, 0LL, &bufferLength, 0LL, 0LL) != 122 )
    return 0;
  result = 1;
  if ( count != 1 )
    return 0;
  return result;
}
