/*
 * XREFs of ?MapPositionToNearestWorkArea@@YGIPBUtagLVWORKAREAWITHDPI@@IABUtagPOINT@@AA_N@Z @ 0x6994DF89
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z @ 0x6994DA6F (-PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z @ 0x6994DC84 (-GetImageManagerForPosition@CListViewHost@@AAEJABUtagPOINT@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z @ 0x69C01C97 (-GetDPIForPoint@CListViewHost@@AAEJABUtagPOINT@@PAH@Z.c)
 * Callees:
 *     ?FindDistanceFromRange@@YGHHHH@Z @ 0x69C019D9 (-FindDistanceFromRange@@YGHHHH@Z.c)
 */

int __userpurge MapPositionToNearestWorkArea@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        POINT *a3,
        _BYTE *a4,
        const struct tagPOINT *a5,
        bool *a6)
{
  int v6; // ebx
  int v7; // esi
  int i; // edi
  int v10; // eax
  int v11; // [esp+0h] [ebp-20h]
  int v12; // [esp+0h] [ebp-20h]
  int v13; // [esp+4h] [ebp-1Ch]
  int v14; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+10h] [ebp-10h]
  int v17; // [esp+14h] [ebp-Ch]
  int DistanceFromRange; // [esp+18h] [ebp-8h]

  v6 = 0;
  v17 = 0;
  *a4 = 0;
  v16 = 0;
  v7 = 0;
  if ( !a1 )
    return v6;
  for ( i = a2 + 12; !PtInRect((const RECT *)(i - 12), *a3); i += 20 )
  {
    DistanceFromRange = FindDistanceFromRange(a3->x, v11, v13);
    v10 = FindDistanceFromRange(a3->y, v12, v14);
    if ( !v7 || v10 * v10 + DistanceFromRange * DistanceFromRange < v16 * v16 + v17 * v17 )
    {
      v6 = v7;
      v17 = DistanceFromRange;
      v16 = v10;
    }
    if ( ++v7 >= a1 )
      return v6;
  }
  *a4 = 1;
  return v7;
}
