/*
 * XREFs of ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69992002 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@QAE.c)
 *     ?Next@CDefaultProgramsMatches@@QAEHPAPAVCAssocHandler@@@Z @ 0x69AB8C55 (-Next@CDefaultProgramsMatches@@QAEHPAPAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z @ 0x69ABB066 (-_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB3E0 (-_NextDefault@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 *     ?_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB46B (-_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z @ 0x69ABB4CA (-_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB5C8 (-_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 */

BOOL __stdcall CEnumHandlers::Next(CEnumHandlers *this, unsigned int a2, struct IAssocHandler **a3, unsigned int *a4)
{
  unsigned int v4; // esi
  int v5; // ecx
  CDefaultProgramsMatches *v6; // eax
  CDefaultProgramsMatches *v7; // eax
  struct OWL *v8; // eax
  struct OWL *v9; // eax
  struct OWL *v10; // eax
  struct OWL *v11; // eax
  struct OWL *v12; // eax
  struct OWL *v13; // eax
  struct OWL *v14; // eax
  size_t v16; // [esp-4h] [ebp-1Ch]
  struct CAssocHandler *v17; // [esp+10h] [ebp-8h] BYREF
  unsigned int v18; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  v17 = 0;
  LODWORD(v16) = 4 * a2;
  v18 = 0;
  memset(a3, 0, v16);
  if ( a2 )
  {
    do
    {
      if ( !CEnumHandlers::_NextDefault(this, &v17) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
      v4 = v18;
    }
    while ( v18 < a2 );
    if ( v4 < a2 )
    {
      do
      {
        if ( !CEnumHandlers::_NextStateRepo(this, &v17) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
        v4 = v18;
      }
      while ( v18 < a2 );
      if ( v4 < a2 )
      {
        v6 = (CEnumHandlers *)((char *)this + 12);
        do
        {
          if ( !CDefaultProgramsMatches::Next(v6, &v17) )
            break;
          CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
          v4 = v18;
          v6 = (CEnumHandlers *)((char *)this + 12);
        }
        while ( v18 < a2 );
        if ( v4 < a2 )
        {
          v7 = (CEnumHandlers *)((char *)this + 52);
          do
          {
            if ( !CDefaultProgramsMatches::Next(v7, &v17) )
              break;
            CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
            v4 = v18;
            v7 = (CEnumHandlers *)((char *)this + 52);
          }
          while ( v18 < a2 );
          if ( v4 < a2 )
          {
            v8 = (CEnumHandlers *)((char *)this + 92);
            do
            {
              if ( !CEnumHandlers::_NextOpenWithList(this, v8, &v17) )
                break;
              CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
              v4 = v18;
              v8 = (CEnumHandlers *)((char *)this + 92);
            }
            while ( v18 < a2 );
            if ( v4 < a2 )
            {
              v9 = (CEnumHandlers *)((char *)this + 104);
              do
              {
                if ( !CEnumHandlers::_NextOpenWithList(this, v9, &v17) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
                v4 = v18;
                v9 = (CEnumHandlers *)((char *)this + 104);
              }
              while ( v18 < a2 );
              if ( v4 < a2 )
              {
                do
                {
                  if ( !CEnumHandlers::_NextMru(this, &v17) )
                    break;
                  CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
                  v4 = v18;
                }
                while ( v18 < a2 );
                if ( v4 < a2 )
                {
                  v10 = (CEnumHandlers *)((char *)this + 648);
                  do
                  {
                    if ( !CEnumHandlers::_NextOpenWithList(this, v10, &v17) )
                      break;
                    CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
                    v4 = v18;
                    v10 = (CEnumHandlers *)((char *)this + 648);
                  }
                  while ( v18 < a2 );
                  if ( v4 < a2 )
                  {
                    v11 = (CEnumHandlers *)((char *)this + 660);
                    do
                    {
                      if ( !CEnumHandlers::_NextOpenWithList(this, v11, &v17) )
                        break;
                      CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
                      v4 = v18;
                      v11 = (CEnumHandlers *)((char *)this + 660);
                    }
                    while ( v18 < a2 );
                    if ( v4 < a2 )
                    {
                      v12 = (CEnumHandlers *)((char *)this + 672);
                      do
                      {
                        if ( !CEnumHandlers::_NextOpenWithList(this, v12, &v17) )
                          break;
                        CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
                        v4 = v18;
                        v12 = (CEnumHandlers *)((char *)this + 672);
                      }
                      while ( v18 < a2 );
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::GetImpl'::`2'::impl,
    1u,
    0,
    v5);
  if ( v4 < a2 )
  {
    v13 = (CEnumHandlers *)((char *)this + 684);
    do
    {
      if ( !CEnumHandlers::_NextOpenWithList(this, v13, &v17) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
      v4 = v18;
      v13 = (CEnumHandlers *)((char *)this + 684);
    }
    while ( v18 < a2 );
    if ( v4 < a2 )
    {
      v14 = (CEnumHandlers *)((char *)this + 696);
      do
      {
        if ( !CEnumHandlers::_NextOpenWithList(this, v14, &v17) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v17, &a3[v4], &v18);
        v4 = v18;
        v14 = (CEnumHandlers *)((char *)this + 696);
      }
      while ( v18 < a2 );
    }
  }
  if ( a4 )
    *a4 = v4;
  return v4 == 0;
}
