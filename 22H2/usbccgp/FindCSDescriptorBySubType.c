/*
 * XREFs of FindCSDescriptorBySubType @ 0x1C002DE04
 * Callers:
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E3F8 (GroupSubordinateInterfacesByUFD.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindCSDescriptorBySubType(
        char *DescriptorBuffer,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        PUSB_COMMON_DESCRIPTOR *a6)
{
  __int64 v7; // rdi
  int v9; // ebx
  PUSB_COMMON_DESCRIPTOR v10; // rax
  PUSB_COMMON_DESCRIPTOR v11; // r8
  __int64 bLength; // rdx

  v7 = a2;
  v9 = 0;
  do
  {
    v10 = USBD_ParseDescriptors(DescriptorBuffer, v7, a3, 36);
    v11 = v10;
    if ( !v10 )
      break;
    bLength = v10->bLength;
    if ( (unsigned __int8)bLength < 3u || (char *)v10 + bLength > &DescriptorBuffer[v7] )
    {
      v9 = -1073741811;
    }
    else if ( v10[1].bLength == 6 )
    {
      break;
    }
    a3 = &v10->bLength + bLength;
  }
  while ( v9 >= 0 );
  if ( v9 >= 0 )
    *a6 = v11;
  return (unsigned int)v9;
}
