/*
 * XREFs of _RemoveGroupData@8 @ 0x69A1911F
 * Callers:
 *     _PifMgr_SetProperties@20 @ 0x69A18D40 (_PifMgr_SetProperties@20.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     _GetGroupData@16 @ 0x69A17AC7 (_GetGroupData@16.c)
 *     _ResizePIFData@8 @ 0x69A1929C (_ResizePIFData@8.c)
 */

int __usercall RemoveGroupData@<eax>(const CHAR *a1@<edx>, _DWORD *a2@<ecx>, int a3@<edi>)
{
  int v4; // eax
  int v5; // ebx
  unsigned __int16 *v6; // edi
  unsigned int v7; // edx
  int v8; // ecx
  int v9; // ecx
  unsigned __int16 v10; // cx
  int v11; // eax
  void *v12; // ecx
  unsigned __int16 v13; // cx
  int v14; // eax
  int v15; // eax
  size_t v17; // [esp-Ch] [ebp-20h]
  size_t v18; // [esp-Ch] [ebp-20h]
  void *v19; // [esp+4h] [ebp-10h] BYREF
  int v20; // [esp+8h] [ebp-Ch] BYREF
  void *GroupData; // [esp+Ch] [ebp-8h]
  void *v22; // [esp+10h] [ebp-4h]

  ++a2[6];
  GroupData = (void *)GetGroupData((int)a2, a1, &v20, (unsigned int *)&v19);
  if ( GroupData )
  {
    v4 = a2[7];
    v5 = v20;
    HIDWORD(v17) = a3;
    v6 = (unsigned __int16 *)v19;
    v7 = v4 + 369;
    if ( v4 + 369 <= (unsigned int)(a2[5] + v4 - 22) )
    {
      v8 = a2[7];
      do
      {
        if ( v7 < v8 + 369 )
          break;
        v22 = (void *)*(unsigned __int16 *)(v7 + 16);
        v19 = v22;
        v9 = *(unsigned __int16 *)(v7 + 18);
        if ( v7 + v9 < (unsigned int)GroupData )
        {
          v11 = *(unsigned __int16 *)(v7 + 18);
        }
        else
        {
          v10 = v9 - v5;
          *(_WORD *)(v7 + 18) = v10;
          v11 = v10;
        }
        v20 = v11;
        LOWORD(v12) = (_WORD)v19;
        if ( v6 )
        {
          if ( v7 + (unsigned __int16)v11 >= (unsigned int)v6 )
            *(_WORD *)(v7 + 18) = v20 - 22;
          LOWORD(v12) = (_WORD)v19;
          if ( (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 16)) == v6 )
          {
            v12 = (void *)v6[8];
            *(_WORD *)(v7 + 16) = (_WORD)v12;
            v22 = v12;
          }
        }
        if ( (_WORD)v22 == 0xFFFF )
          break;
        v19 = (void *)(unsigned __int16)v12;
        if ( v7 + (unsigned __int16)v12 < (unsigned int)GroupData )
        {
          v13 = (unsigned __int16)v19;
        }
        else
        {
          v13 = (_WORD)v12 - v5;
          *(_WORD *)(v7 + 16) = v13;
        }
        if ( v6 && v7 + v13 >= (unsigned int)v6 )
          *(_WORD *)(v7 + 16) = v13 - 22;
        v8 = a2[7];
        v7 = v8 + (unsigned __int16)v22;
      }
      while ( v7 <= v8 + a2[5] - 22 );
    }
    LODWORD(v17) = a2[5] + a2[7] - v5 - (_DWORD)GroupData;
    v19 = (char *)GroupData + v5;
    memmove(GroupData, (char *)GroupData + v5, v17);
    if ( v6 )
    {
      if ( v6 >= v19 )
        v6 -= 11 * v5;
      LODWORD(v18) = a2[7] - v5 - (_DWORD)v6 + a2[5] - 1;
      memmove(v6, v6 + 11, v18);
      v5 += 22;
    }
    ResizePIFData(a2, -v5);
    v14 = a2[6];
    a2[4] |= 5u;
    v15 = v14 - 1;
  }
  else
  {
    v15 = a2[6];
  }
  a2[6] = v15 - 1;
  return 0;
}
