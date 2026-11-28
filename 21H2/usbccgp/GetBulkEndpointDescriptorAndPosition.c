/*
 * XREFs of GetBulkEndpointDescriptorAndPosition @ 0x1C000F244
 * Callers:
 *     GetEndpointPriority @ 0x1C000F31C (GetEndpointPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBulkEndpointDescriptorAndPosition(
        __int64 a1,
        unsigned __int8 *a2,
        int a3,
        PUSB_COMMON_DESCRIPTOR *a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  int v10; // edi
  int v11; // ebp
  unsigned int v12; // esi
  PUSB_COMMON_DESCRIPTOR v13; // rdx
  unsigned __int8 *v14; // r14
  PUSB_COMMON_DESCRIPTOR v15; // rax

  v5 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  v14 = a2 + 4;
  if ( a2[4] )
  {
    while ( 1 )
    {
      v15 = USBD_ParseDescriptors(
              *(PVOID *)(*(_QWORD *)(a1 + 232) + 56LL),
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 232) + 56LL) + 2LL),
              a2,
              5);
      v13 = v15;
      if ( !v15 )
        return (unsigned int)-1073741275;
      if ( a3 != v12 )
      {
        if ( (v15[1].bDescriptorType & 3) == 2 )
        {
          if ( (v15[1].bLength & 0x80u) == 0 )
            ++v11;
          else
            ++v10;
        }
        ++v12;
        a2 = &v15->bLength + v15->bLength;
        if ( v12 < *v14 )
          continue;
      }
      break;
    }
  }
  if ( (v13[1].bDescriptorType & 3) != 2 )
    return (unsigned int)-1073741275;
  if ( (v13[1].bLength & 0x80u) == 0 )
    v10 = v11;
  *a5 = v10;
  *a4 = v13;
  return v5;
}
