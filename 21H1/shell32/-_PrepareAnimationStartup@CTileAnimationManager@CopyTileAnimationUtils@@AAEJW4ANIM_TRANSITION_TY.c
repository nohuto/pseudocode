/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@00PAUtagSIZE@@@Z @ 0x69C20560 (-InitializeAnimationElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@00PAUtagSIZE@@@Z.c)
 *     ?SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z @ 0x69C20BD6 (-SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@ABUtagSIZE@@@Z @ 0x69C20C22 (-SetElementSize@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@ABUtagSIZE@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@@Z @ 0x69C214BC (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@D.c)
 */

int __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        CopyTileAnimationUtils::CTileAnimationManager *a1,
        int a2,
        void *a3,
        void *a4)
{
  int v4; // edi
  int (__thiscall *v5)(int, void *, void *, char *); // esi
  int v6; // ebx
  CopyTileAnimationUtils::CTileAnimationManager *v7; // edi
  DirectUI::Element *v8; // ecx
  DirectUI::Element *v9; // ecx
  DirectUI::Element *v10; // ecx
  DirectUI::Element *v11; // ecx
  DirectUI::Element *v12; // esi
  const struct DirectUI::PropertyInfo *v13; // eax
  DirectUI::Element *v14; // esi
  const struct DirectUI::PropertyInfo *v15; // eax
  DirectUI::Element *v16; // esi
  const struct DirectUI::PropertyInfo *v17; // eax
  DirectUI::Element *v18; // esi
  const struct DirectUI::PropertyInfo *v19; // eax
  int v20; // eax
  DirectUI::Element **v21; // edx
  DirectUI::Element *v22; // ecx
  DirectUI::Element **v23; // edx
  DirectUI::Element *v24; // ecx
  int v25; // eax
  int v26; // ecx
  unsigned __int64 v27; // st7
  unsigned __int64 v28; // st6
  int v29; // edi
  int v30; // edi
  int v31; // eax
  int *v32; // edi
  int v33; // eax
  int (__thiscall *v34)(int *, _DWORD, _DWORD, _DWORD, _DWORD); // esi
  CopyTileAnimationUtils::CTileAnimationManager *v35; // esi
  int v36; // ecx
  int v37; // ecx
  DirectUI::Element *v38; // ecx
  DirectUI::Element *v39; // ecx
  double v41; // [esp+2Ch] [ebp-38h]
  struct DirectUI::Element *v42; // [esp+34h] [ebp-30h]
  const struct DirectUI::PropertyInfo *v43; // [esp+38h] [ebp-2Ch]
  struct tagSIZE *v44; // [esp+3Ch] [ebp-28h]
  CopyTileAnimationUtils *v45; // [esp+44h] [ebp-20h] BYREF
  int v46; // [esp+48h] [ebp-1Ch]
  CopyTileAnimationUtils *v47; // [esp+4Ch] [ebp-18h] BYREF
  int v48; // [esp+50h] [ebp-14h]
  double v49; // [esp+54h] [ebp-10h]
  CopyTileAnimationUtils::CTileAnimationManager *v50; // [esp+5Ch] [ebp-8h]
  bool v51; // [esp+63h] [ebp-1h]

  v4 = *((_DWORD *)a1 + 4);
  v50 = a1;
  v5 = *(int (__thiscall **)(int, void *, void *, char *))(*(_DWORD *)v4 + 4);
  HIDWORD(v49) = (char *)a1 + 8;
  v6 = v5(v4, a3, a4, (char *)a1 + 8);
  if ( v6 >= 0 )
  {
    v7 = v50;
    v6 = 0;
    *(_DWORD *)(*((_DWORD *)v50 + 1) + 72) = *((_DWORD *)v50 + 2);
    v8 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 12);
    if ( v8 )
      v6 = DirectUI::Element::SetAlpha(v8, 0);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v9 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 16);
      if ( v9 )
        v6 = DirectUI::Element::SetAlpha(v9, 0);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v10 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 20);
        if ( v10 )
          v6 = DirectUI::Element::SetAlpha(v10, 0);
        if ( v6 >= 0 )
        {
          v6 = 0;
          v11 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 24);
          if ( v11 )
            v6 = DirectUI::Element::SetAlpha(v11, 0);
          if ( v6 >= 0 )
          {
            v12 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 12);
            v13 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
            v6 = CopyTileAnimationUtils::SetElementIntValue(v13, v12, 0, v42, v43, (int)v44);
            if ( v6 >= 0 )
            {
              v14 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 16);
              v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
              v6 = CopyTileAnimationUtils::SetElementIntValue(v15, v14, 0, v42, v43, (int)v44);
              if ( v6 >= 0 )
              {
                v16 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 20);
                v17 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
                v6 = CopyTileAnimationUtils::SetElementIntValue(v17, v16, 0, v42, v43, (int)v44);
                if ( v6 >= 0 )
                {
                  v18 = *(DirectUI::Element **)(*((_DWORD *)v7 + 1) + 24);
                  v19 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
                  v6 = CopyTileAnimationUtils::SetElementIntValue(v19, v18, 0, v42, v43, (int)v44);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                           v7,
                           *(struct DirectUI::Element **)(*((_DWORD *)v7 + 1) + 12));
                    if ( v6 >= 0 )
                      v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                             v7,
                             *(struct DirectUI::Element **)(*((_DWORD *)v7 + 1) + 20));
                  }
                }
              }
            }
          }
        }
      }
    }
    v51 = 0;
    if ( v6 >= 0 )
    {
      v20 = (*(int (__thiscall **)(_DWORD, void *))(**((_DWORD **)v7 + 4) + 16))(*((_DWORD *)v7 + 4), a4);
      v7 = v50;
      v6 = v20;
      v51 = v20 >= 0;
    }
    v47 = 0;
    v48 = 0;
    if ( v6 >= 0 )
    {
      v21 = (DirectUI::Element **)*((_DWORD *)v7 + 1);
      v22 = v21[1];
      if ( v22 )
        v6 = CopyTileAnimationUtils::InitializeAnimationElements(
               v21[3],
               v22,
               v21[4],
               (struct DirectUI::Element *)&v47,
               v42,
               v43,
               v44);
    }
    v45 = 0;
    v46 = 0;
    if ( v6 >= 0 )
    {
      v23 = (DirectUI::Element **)*((_DWORD *)v7 + 1);
      v24 = v23[2];
      if ( v24 )
        v6 = CopyTileAnimationUtils::InitializeAnimationElements(
               v23[5],
               v24,
               v23[6],
               (struct DirectUI::Element *)&v45,
               v42,
               v43,
               v44);
    }
    if ( v51 )
    {
      v25 = (*(int (__thiscall **)(_DWORD, void *))(**((_DWORD **)v7 + 4) + 20))(*((_DWORD *)v7 + 4), a4);
      if ( v25 < 0 )
        v6 = v25;
    }
    if ( v6 >= 0 )
    {
      v26 = HIDWORD(v49);
      *(double *)&v27 = 0.0;
      *(double *)&v28 = 255.0;
      v29 = *(_DWORD *)(*(_DWORD *)HIDWORD(v49) + 8);
      if ( v29 )
      {
        *(double *)&v27 = 0.0;
        v6 = (*(int (__thiscall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v29 + 4))(
               v29,
               COERCE_UNSIGNED_INT64(255.0),
               HIDWORD(COERCE_UNSIGNED_INT64(255.0)),
               COERCE_UNSIGNED_INT64(0.0),
               HIDWORD(COERCE_UNSIGNED_INT64(0.0)));
        *(double *)&v28 = 255.0;
        v26 = HIDWORD(v49);
      }
      if ( v6 >= 0 )
      {
        v30 = *(_DWORD *)(*(_DWORD *)v26 + 12);
        if ( v30 )
        {
          v31 = (*(int (__thiscall **)(int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v30 + 4))(
                  v30,
                  v27,
                  HIDWORD(v27),
                  v28,
                  HIDWORD(v28));
          v26 = HIDWORD(v49);
          v6 = v31;
        }
        if ( v6 >= 0 )
        {
          v32 = *(int **)(*(_DWORD *)v26 + 16);
          v33 = *v32;
          v49 = (double)v46;
          v41 = v49;
          v34 = *(int (__thiscall **)(int *, _DWORD, _DWORD, _DWORD, _DWORD))(v33 + 4);
          v49 = (double)v48;
          v6 = v34(v32, LODWORD(v49), HIDWORD(v49), LODWORD(v41), HIDWORD(v41));
          if ( v6 >= 0 )
          {
            v35 = v50;
            v6 = 0;
            v36 = *((_DWORD *)v50 + 1);
            *(_DWORD *)(v36 + 28) = v47;
            *(_DWORD *)(v36 + 32) = v48;
            v37 = *((_DWORD *)v35 + 1);
            *(_DWORD *)(v37 + 36) = v45;
            *(_DWORD *)(v37 + 40) = v46;
            v38 = *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 12);
            if ( v38 )
              v6 = DirectUI::Element::SetAlpha(v38, 255);
            if ( v6 >= 0 )
            {
              v6 = 0;
              v39 = *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 20);
              if ( v39 )
                v6 = DirectUI::Element::SetAlpha(v39, 0);
              if ( v6 >= 0 )
              {
                v6 = CopyTileAnimationUtils::ShowAnimationElement(1, *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 12));
                if ( v6 >= 0 )
                {
                  v6 = CopyTileAnimationUtils::ShowAnimationElement(
                         1,
                         *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 20));
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::SetElementSize(
                           *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 12),
                           &v47);
                    if ( v6 >= 0 )
                    {
                      v6 = CopyTileAnimationUtils::SetElementSize(
                             *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 16),
                             &v47);
                      if ( v6 >= 0 )
                      {
                        v6 = CopyTileAnimationUtils::SetElementSize(
                               *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 20),
                               &v47);
                        if ( v6 >= 0 )
                        {
                          v6 = CopyTileAnimationUtils::SetElementSize(
                                 *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 24),
                                 &v45);
                          if ( v6 >= 0 )
                          {
                            v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                   0,
                                   *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 4));
                            if ( v6 >= 0 )
                            {
                              v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                     0,
                                     *(DirectUI::Element **)(*((_DWORD *)v35 + 1) + 8));
                              if ( v6 >= 0 )
                                **((_DWORD **)v35 + 1) = a3;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v6;
}
