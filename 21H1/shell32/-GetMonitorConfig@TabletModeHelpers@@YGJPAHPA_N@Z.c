/*
 * XREFs of ?GetMonitorConfig@TabletModeHelpers@@YGJPAHPA_N@Z @ 0x699A4398
 * Callers:
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB (-ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

int __fastcall TabletModeHelpers::GetMonitorConfig(UINT32 *a1, _BYTE *a2)
{
  DISPLAYCONFIG_PATH_INFO *v2; // esi
  DISPLAYCONFIG_PATH_INFO *v3; // edi
  DISPLAYCONFIG_PATH_INFO *v4; // ecx
  DISPLAYCONFIG_PATH_INFO *v5; // ecx
  LONG DisplayConfigBufferSizes; // eax
  signed int v7; // ebx
  bool v8; // sf
  int v9; // eax
  int v10; // eax
  LONG v11; // eax
  UINT32 v12; // eax
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *p_outputTechnology; // ecx
  UINT32 v14; // eax
  unsigned int v16; // [esp+0h] [ebp-28h]
  void **v17; // [esp+4h] [ebp-24h]
  void *v20; // [esp+14h] [ebp-14h] BYREF
  void *v21; // [esp+18h] [ebp-10h] BYREF
  UINT32 numModeInfoArrayElements; // [esp+1Ch] [ebp-Ch] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray; // [esp+20h] [ebp-8h] BYREF
  UINT32 numPathArrayElements; // [esp+24h] [ebp-4h] BYREF

  v2 = 0;
  *a1 = 0;
  v3 = 0;
  *a2 = 0;
  do
  {
    if ( v2 )
    {
      v4 = v2;
      v2 = 0;
      CTContainer_PolicyLocalMem::DestroyMem(v4);
    }
    if ( v3 )
    {
      v5 = v3;
      v3 = 0;
      CTContainer_PolicyLocalMem::DestroyMem(v5);
    }
    DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(2u, &numPathArrayElements, &numModeInfoArrayElements);
    v7 = DisplayConfigBufferSizes;
    v8 = DisplayConfigBufferSizes < 0;
    if ( DisplayConfigBufferSizes > 0 )
    {
      v7 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      if ( numPathArrayElements )
      {
        v2 = 0;
        pathArray = 0;
        v7 = ULongLongToULong(72LL * numPathArrayElements, (unsigned int *)&v21);
        if ( v7 >= 0 )
        {
          v9 = CTLocalAllocPolicy::Alloc(64, v21, &pathArray, v16, v17);
          v2 = pathArray;
          v7 = v9;
          if ( v9 >= 0 )
          {
            v3 = 0;
            pathArray = 0;
            v7 = ULongLongToULong((unsigned __int64)numModeInfoArrayElements << 6, (unsigned int *)&v20);
            if ( v7 >= 0 )
            {
              v10 = CTLocalAllocPolicy::Alloc(64, v20, &pathArray, v16, v17);
              v3 = pathArray;
              v7 = v10;
              if ( v10 >= 0 )
              {
                v11 = QueryDisplayConfig(
                        2u,
                        &numPathArrayElements,
                        v2,
                        &numModeInfoArrayElements,
                        (DISPLAYCONFIG_MODE_INFO *)pathArray,
                        0);
                v7 = v11;
                if ( v11 > 0 )
                  v7 = (unsigned __int16)v11 | 0x80070000;
              }
            }
          }
        }
      }
    }
  }
  while ( v7 == -2147024774 );
  if ( v7 >= 0 )
  {
    v12 = numPathArrayElements;
    *a1 = numPathArrayElements;
    if ( v12 )
    {
      p_outputTechnology = &v2->targetInfo.outputTechnology;
      v14 = 0;
      while ( *p_outputTechnology != 0x80000000 )
      {
        ++v14;
        p_outputTechnology += 18;
        if ( v14 >= numPathArrayElements )
          goto LABEL_24;
      }
      *a2 = 1;
    }
  }
LABEL_24:
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  return v7;
}
