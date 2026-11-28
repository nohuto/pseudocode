/*
 * XREFs of ?Initialize@CMNEnumQueueItem@@QAEJPAUMN_BKGDENUMDONEDATA@@@Z @ 0x69CE8D37
 * Callers:
 *     ?CMNEnumQueueItem_CreateInstance@@YGJPAUMN_BKGDENUMDONEDATA@@PAPAVCQueueItem@@@Z @ 0x69CE8AB6 (-CMNEnumQueueItem_CreateInstance@@YGJPAUMN_BKGDENUMDONEDATA@@PAPAVCQueueItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CMNEnumQueueItem::Initialize(CMNEnumQueueItem *this, int **a2)
{
  int *v2; // edx
  int v3; // esi
  int *v4; // eax

  if ( a2 )
  {
    v2 = *a2;
    if ( *a2 )
    {
      v3 = *v2;
      *v2 = 0;
    }
    else
    {
      v3 = 0;
    }
    v4 = a2[1];
    *((_DWORD *)this + 4) = v3;
    *((_DWORD *)this + 5) = v4;
  }
  return 0;
}
