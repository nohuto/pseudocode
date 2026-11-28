/*
 * XREFs of ?_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z @ 0x69C89978
 * Callers:
 *     ?GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z @ 0x69C88CBD (-GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QBE_NXZ @ 0x69C88E42 (-HasStaticMultimonAssignments@CModifiedState@@QBE_NXZ.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CModifiedState::_FindEntryForMonitor@<eax>(int **this@<ecx>, int a2@<edi>, const unsigned __int16 *a3)
{
  CModifiedState *v3; // eax
  int v4; // ebx
  int *v5; // esi
  int v6; // esi
  int v7; // esi
  int v8; // eax
  INT_PTR v10; // [esp-8h] [ebp-14h]

  v3 = (CModifiedState *)this;
  v4 = -1;
  v5 = this[2];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v7 = v6 - 1;
  if ( v7 >= 0 )
  {
    HIDWORD(v10) = a2;
    do
    {
      LODWORD(v10) = v7;
      v8 = wcscmp((const unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)v3 + 2), v10) + 260, a3);
      if ( v8 )
        v8 = v8 < 0 ? -1 : 1;
      if ( !v8 )
        v4 = v7;
      --v7;
      v3 = (CModifiedState *)this;
    }
    while ( v7 >= 0 );
  }
  return v4;
}
