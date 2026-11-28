/*
 * XREFs of Feature_3681786168__private_IsEnabledDeviceUsage @ 0x1C000C9D4
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0025420 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_3681786168__private_IsEnabledFallback @ 0x1C000CA0C (Feature_3681786168__private_IsEnabledFallback.c)
 */

__int64 Feature_3681786168__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3681786168__private_featureState & 0x10) != 0 )
    return Feature_3681786168__private_featureState & 1;
  else
    return Feature_3681786168__private_IsEnabledFallback((unsigned int)Feature_3681786168__private_featureState, 3LL);
}
