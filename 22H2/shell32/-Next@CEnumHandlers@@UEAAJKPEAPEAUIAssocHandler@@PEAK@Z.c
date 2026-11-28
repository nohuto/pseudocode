/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180012790
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180009420 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800128A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@QEA.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18001295C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180012EF4 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180012FBC (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180013868 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180104F90 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802A79E8 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  __int64 v10; // rdx
  BOOL v12; // r12d
  bool v13; // sf
  int v14; // eax
  unsigned int v15; // [rsp+68h] [rbp+48h] BYREF
  struct CAssocHandler *v16; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v16 = 0LL;
  v15 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)CEnumHandlers::_NextDefault(this, &v16) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !(unsigned int)CEnumHandlers::_NextStateRepo(this, &v16) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
        v8 = v15;
      }
      while ( v15 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 24), &v16) )
            break;
          CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
          v8 = v15;
        }
        while ( v15 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 88), &v16) )
              break;
            CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
            v8 = v15;
          }
          while ( v15 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 152), &v16) )
                break;
              CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
              v8 = v15;
            }
            while ( v15 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 168), &v16) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                v8 = v15;
              }
              while ( v15 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  v12 = 0;
                  v16 = 0LL;
                  if ( !*((_DWORD *)this + 180) )
                    break;
                  while ( !v12 )
                  {
                    if ( (unsigned int)CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 184)) )
                    {
                      v13 = (int)_CreateAssocHandler(128LL, *((_QWORD *)this + 2), (char *)this + 196, &v16) < 0;
                      v14 = *((_DWORD *)this + 180);
                      v12 = !v13;
                    }
                    else
                    {
                      *((_DWORD *)this + 180) = 0;
                      v14 = 0;
                    }
                    if ( !v14 )
                    {
                      if ( !v12 )
                        goto LABEL_33;
                      break;
                    }
                  }
                  CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                  v8 = v15;
                }
                while ( v15 < a2 );
LABEL_33:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                          this,
                                          (CEnumHandlers *)((char *)this + 728),
                                          &v16) )
                      break;
                    CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                    v8 = v15;
                  }
                  while ( v15 < a2 );
                  if ( v8 < a2 )
                  {
                    do
                    {
                      if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                            this,
                                            (CEnumHandlers *)((char *)this + 744),
                                            &v16) )
                        break;
                      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                      v8 = v15;
                    }
                    while ( v15 < a2 );
                    while ( v8 < a2
                         && (unsigned int)CEnumHandlers::_NextOpenWithList(
                                            this,
                                            (CEnumHandlers *)((char *)this + 760),
                                            &v16) )
                    {
                      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                      v8 = v15;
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
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::GetImpl'::`2'::impl,
    v10,
    0LL);
  if ( v8 < a2 )
  {
    do
    {
      if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 776), &v16) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    while ( v8 < a2 && (unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 792), &v16) )
    {
      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
      v8 = v15;
    }
  }
  if ( a4 )
    *a4 = v8;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
