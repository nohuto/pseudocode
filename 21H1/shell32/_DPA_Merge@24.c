/*
 * XREFs of _DPA_Merge@24 @ 0x69CEDCB0
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0 (-_AcquireObjects@CMergedFolder@@AAEHXZ.c)
 *     ?Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAE30 (-Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAAF30 (-Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 *     ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5 (-OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 */

BOOL __stdcall DPA_Merge(
        HDPA hdpaDest,
        HDPA hdpaSrc,
        DWORD dwFlags,
        PFNDACOMPARE pfnCompare,
        PFNDPAMERGE pfnMerge,
        LPARAM lParam)
{
  int v6; // esi
  HDPA v7; // eax
  BOOL v8; // edi
  int v9; // esi
  int v10; // edx
  _DWORD *v11; // ebx
  int *v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  PVOID v16; // eax
  int v17; // edx
  void *v18; // eax
  void *v19; // eax
  LPARAM v21; // [esp-Ch] [ebp-18h]
  LPARAM v22; // [esp-Ch] [ebp-18h]
  int *v23; // [esp+4h] [ebp-8h]
  int i; // [esp+8h] [ebp-4h]

  v7 = hdpaSrc;
  v8 = 0;
  if ( hdpaSrc )
  {
    if ( hdpaDest )
    {
      HIDWORD(v21) = v6;
      if ( pfnCompare )
      {
        if ( pfnMerge )
        {
          v8 = 1;
          if ( (dwFlags & 1) == 0 )
          {
            LODWORD(v21) = lParam;
            DPA_Sort(hdpaSrc, pfnCompare, v21);
            LODWORD(v22) = lParam;
            DPA_Sort(hdpaDest, pfnCompare, v22);
            v7 = hdpaSrc;
          }
          v9 = *(_DWORD *)v7 - 1;
          v10 = *(_DWORD *)hdpaDest - 1;
          v11 = (_DWORD *)(*((_DWORD *)v7 + 1) + 4 * v9);
          v12 = (int *)(*((_DWORD *)hdpaDest + 1) + 4 * v10);
LABEL_8:
          i = v10;
          v23 = v12;
          while ( 1 )
          {
            if ( v9 < 0 || v10 < 0 )
              goto LABEL_27;
            v13 = ((int (__thiscall *)(PFNDACOMPARE, int, _DWORD, _DWORD))pfnCompare)(pfnCompare, *v12, *v11, lParam);
            if ( !v13 )
              break;
            if ( v13 > 0 )
            {
              if ( (dwFlags & 8) != 0 )
              {
                v16 = DPA_DeletePtr(hdpaDest, i);
                ((void (__thiscall *)(PFNDPAMERGE, int, PVOID, _DWORD, _DWORD))pfnMerge)(pfnMerge, 2, v16, 0, lParam);
                v17 = i;
                v15 = *((_DWORD *)hdpaDest + 1) + 4 * i;
LABEL_18:
                v10 = v17 - 1;
                v12 = (int *)(v15 - 4);
                goto LABEL_8;
              }
              v15 = (int)v23;
LABEL_17:
              v17 = i;
              goto LABEL_18;
            }
            if ( (dwFlags & 4) != 0 )
            {
              v18 = (void *)((int (__thiscall *)(PFNDPAMERGE, int, _DWORD, _DWORD, _DWORD))pfnMerge)(
                              pfnMerge,
                              3,
                              *v11,
                              0,
                              lParam);
              if ( !v18 )
                goto LABEL_26;
              DPA_InsertPtr(hdpaDest, i + 1, v18);
              v10 = i;
              v12 = (int *)(*((_DWORD *)hdpaDest + 1) + 4 * i);
              v23 = v12;
            }
            else
            {
              v10 = i;
              v12 = v23;
            }
            --v9;
            --v11;
          }
          v14 = ((int (__thiscall *)(PFNDPAMERGE, int, int, _DWORD, _DWORD))pfnMerge)(pfnMerge, 1, *v23, *v11, lParam);
          if ( v14 )
          {
            v15 = (int)v23;
            --v9;
            --v11;
            *v23 = v14;
            goto LABEL_17;
          }
LABEL_26:
          v8 = 0;
LABEL_27:
          if ( (dwFlags & 4) != 0 && v9 >= 0 )
          {
            while ( 1 )
            {
              v19 = (void *)((int (__thiscall *)(PFNDPAMERGE, int, _DWORD, _DWORD, _DWORD))pfnMerge)(
                              pfnMerge,
                              3,
                              *v11,
                              0,
                              lParam);
              if ( !v19 )
                break;
              DPA_InsertPtr(hdpaDest, 0, v19);
              --v11;
              if ( --v9 < 0 )
                return v8;
            }
            return 0;
          }
        }
      }
    }
  }
  return v8;
}
