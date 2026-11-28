/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA
 * Callers:
 *     _lambda_e446b446791964b6880cfc91c489394f_::operator() @ 0x102E0450 (_lambda_e446b446791964b6880cfc91c489394f_--operator().c)
 *     ?IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z @ 0x102E2440 (-IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91 (-_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV-$vector@UtagRECT@@V-$all.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z @ 0x102F36D0 (-_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IAE_NI@Z @ 0x1029CCA0 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ??$_Uninit_copy@PAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YGPAV?$shared_ptr@UViewInfo@NotesManager@@@0@PAV10@00AAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD33B (--$_Uninit_copy@PAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAV12@V-$allocator@V-$shared_ptr@U.c)
 */

char **__thiscall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(int **this, int **a2)
{
  char **v2; // edi
  int **v3; // ecx
  int *v4; // eax
  int *v5; // ebx
  char *v6; // edx
  char *v7; // esi
  std::_Ref_count_base *v8; // ecx
  char *v10; // ebx
  std::_Ref_count_base *v11; // ecx
  char *v12; // eax
  int *v13; // eax
  int *v14; // edi
  int *v15; // eax
  std::_Ref_count_base *v16; // ecx
  int v17; // ecx
  unsigned int v18; // [esp+10h] [ebp-24h]
  char *v19; // [esp+14h] [ebp-20h]
  int *v20; // [esp+18h] [ebp-1Ch]
  unsigned int v22; // [esp+20h] [ebp-14h]
  int *v23; // [esp+20h] [ebp-14h]

  v2 = (char **)this;
  v3 = a2;
  if ( this == a2 )
    return v2;
  v4 = a2[1];
  v5 = *a2;
  v6 = v2[1];
  v7 = *v2;
  v20 = v4;
  v19 = v6;
  if ( *a2 == v4 )
  {
    if ( v7 != v6 )
    {
      do
      {
        v8 = (std::_Ref_count_base *)*((_DWORD *)v7 + 1);
        if ( v8 )
        {
          std::_Ref_count_base::_Decref(v8);
          v6 = v19;
        }
        v7 += 8;
      }
      while ( v7 != v6 );
      v7 = *v2;
    }
    v2[1] = v7;
    return v2;
  }
  v22 = (v6 - v7) >> 3;
  v18 = ((char *)v4 - (char *)v5) >> 3;
  if ( v18 <= v22 )
  {
    do
    {
      std::shared_ptr<NotesManager::ViewInfo>::operator=(v7, v5);
      v5 += 2;
      v7 += 8;
    }
    while ( v5 != v20 );
    v2 = (char **)this;
    v10 = (char *)this[1];
    while ( v7 != v10 )
    {
      v11 = (std::_Ref_count_base *)*((_DWORD *)v7 + 1);
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      v7 += 8;
    }
    v12 = (char *)&(*this)[2 * (((char *)a2[1] - (char *)*a2) >> 3)];
    goto LABEL_25;
  }
  if ( v18 <= (v2[2] - v7) >> 3 )
  {
    v13 = &v5[2 * v22];
    v23 = v13;
    if ( v5 == v13 )
    {
      v15 = v20;
    }
    else
    {
      v14 = v13;
      do
      {
        std::shared_ptr<NotesManager::ViewInfo>::operator=(v7, v5);
        v5 += 2;
        v7 += 8;
      }
      while ( v5 != v14 );
      v2 = (char **)this;
      v6 = (char *)this[1];
      v15 = a2[1];
    }
    v12 = (char *)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                    v23,
                    v15,
                    v6,
                    (int)v3,
                    v18);
    goto LABEL_25;
  }
  if ( v7 )
  {
    if ( v7 != v6 )
    {
      do
      {
        v16 = (std::_Ref_count_base *)*((_DWORD *)v7 + 1);
        if ( v16 )
        {
          std::_Ref_count_base::_Decref(v16);
          v6 = v19;
        }
        v7 += 8;
      }
      while ( v7 != v6 );
      v7 = *v2;
    }
    operator delete(v7);
    v3 = a2;
  }
  if ( std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(v2, ((char *)v3[1] - (char *)*v3) >> 3) )
  {
    v12 = (char *)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                    *a2,
                    a2[1],
                    *v2,
                    v17,
                    v18);
LABEL_25:
    v2[1] = v12;
  }
  return v2;
}
