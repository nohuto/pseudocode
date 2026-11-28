/*
 * XREFs of ParseApplicationUserModelId @ 0x18007CE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall ParseApplicationUserModelId(
        PCWSTR applicationUserModelId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName,
        UINT32 *packageRelativeApplicationIdLength,
        PWSTR packageRelativeApplicationId)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
           applicationUserModelId,
           packageFamilyNameLength,
           (char *)packageFamilyName,
           packageRelativeApplicationIdLength,
           packageRelativeApplicationId);
}
