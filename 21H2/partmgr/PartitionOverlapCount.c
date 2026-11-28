/*
 * XREFs of PartitionOverlapCount @ 0x1C0001E20
 * Callers:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001580 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_692474171__private_IsEnabledDeviceUsage @ 0x1C000BAB8 (Feature_692474171__private_IsEnabledDeviceUsage.c)
 */

__int64 __fastcall PartitionOverlapCount(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ecx
  int v6; // ecx
  int IsEnabledDeviceUsage; // eax
  int v9; // ecx

  v5 = a1 - 1;
  if ( !v5 )
    return 3221225485LL;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 2 )
      return 3221225485LL;
    return 0LL;
  }
  else
  {
    if ( !*(_DWORD *)(a5 + 16) )
      *(_QWORD *)(a5 + 24) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
    IsEnabledDeviceUsage = Feature_692474171__private_IsEnabledDeviceUsage();
    v9 = *(_DWORD *)(a5 + 16);
    if ( IsEnabledDeviceUsage && v9 == -1 )
    {
      return 3221225485LL;
    }
    else
    {
      *(_DWORD *)(a5 + 16) = v9 + 1;
      return 0LL;
    }
  }
}
