/*
 * XREFs of _AddGroupData@16 @ 0x69A177E6
 * Callers:
 *     _GetAppsInfSectionData@12 @ 0x69A168FC (_GetAppsInfSectionData@12.c)
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _GetPIFData@8 @ 0x69A17D8C (_GetPIFData@8.c)
 *     _InitProperties@8 @ 0x69A18063 (_InitProperties@8.c)
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _ResizePIFData@8 @ 0x69A1929C (_ResizePIFData@8.c)
 */

int __userpurge AddGroupData@<eax>(
        char *a1@<edx>,
        _DWORD *a2@<ecx>,
        unsigned int a3@<ebx>,
        unsigned int a4@<esi>,
        void *Src,
        int Size)
{
  int v7; // eax
  int v8; // edx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  int v12; // ebx
  bool v13; // cc
  __int16 v14; // si
  _WORD *v15; // ebx
  size_t v17; // [esp-Ch] [ebp-18h]
  size_t v18; // [esp-8h] [ebp-14h]
  const char *v19; // [esp+0h] [ebp-Ch]

  v7 = ResizePIFData(a2, Size + 22);
  if ( v7 == -1 )
    return 0;
  v8 = a2[7];
  v18 = __PAIR64__(a3, a4);
  v9 = 0;
  v10 = v8 + 369;
  if ( v8 + 369 <= (unsigned int)(v7 + v8 - 22) )
  {
    v11 = v8 + 369;
    while ( v10 >= v11 && v10 > v9 )
    {
      v12 = *(unsigned __int16 *)(v10 + 16);
      if ( (_WORD)v12 == 0xFFFF )
      {
        v14 = v7;
        *(_WORD *)(v10 + 16) = v7;
        v15 = (_WORD *)(v7 + a2[7]);
        StringCchCopyA(a1, v18, v19);
        v15[8] = -1;
        v15[9] = v14 + 22;
        v15[10] = Size;
        if ( Src )
        {
          LODWORD(v17) = Size;
          memmove(v15 + 11, Src, v17);
          a2[4] |= 1u;
        }
        break;
      }
      v9 = v10;
      v10 = v8 + v12;
      v13 = v8 + v12 <= (unsigned int)(v7 + v8 - 22);
      v11 = v8 + 369;
      if ( !v13 )
        break;
    }
  }
  --a2[6];
  return 1;
}
