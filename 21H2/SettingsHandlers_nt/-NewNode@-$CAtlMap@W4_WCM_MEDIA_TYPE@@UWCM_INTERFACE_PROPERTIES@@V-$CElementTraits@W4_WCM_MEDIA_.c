/*
 * XREFs of ?NewNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@II@Z @ 0x1800A1C18
 * Callers:
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A1218 (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PickSize@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEBAI_K@Z @ 0x1800A18E4 (-PickSize@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA.c)
 *     ?Rehash@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXI@Z @ 0x1800A1AF8 (-Rehash@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 */

__int64 __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::NewNode(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        int a4)
{
  __int64 v5; // r15
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // r8
  int v11; // edx
  _QWORD *i; // rcx
  __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-28h]

  v5 = a3;
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v8 = *(unsigned int *)(a1 + 52);
    if ( v8 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v8 < 0x260 )
        goto LABEL_8;
      v8 *= 608LL;
    }
    if ( ~v8 >= 8 )
    {
      v9 = malloc(v8 + 8);
      v10 = v9;
      if ( !v9 )
        goto LABEL_19;
      *v9 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v9;
LABEL_9:
      if ( v10 )
      {
        v11 = *(_DWORD *)(a1 + 52);
        for ( i = &v10[76 * (unsigned int)(v11 - 1) + 1]; --v11 >= 0; i -= 76 )
        {
          i[74] = *(_QWORD *)(a1 + 64);
          *(_QWORD *)(a1 + 64) = i;
        }
        goto LABEL_13;
      }
LABEL_19:
      ATL::AtlThrowImpl(-2147024882);
    }
LABEL_8:
    v10 = 0LL;
    goto LABEL_9;
  }
LABEL_13:
  v13 = *(_QWORD *)(a1 + 64);
  if ( !v13 )
    ATL::AtlThrowImpl(-2147467259);
  v17 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v13 + 592);
  try
  {
    *(_DWORD *)v13 = *a2;
    *(_DWORD *)(v13 + 600) = a4;
  }
  catch ( ... )
  {
    *(_QWORD *)(v17 + 592) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v17;
    throw;
  }
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(v13 + 592) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v5);
  *(_QWORD *)(*(_QWORD *)a1 + 8 * v5) = v13;
  v14 = *(_QWORD *)(a1 + 8);
  if ( v14 > *(_QWORD *)(a1 + 32) && !*(_DWORD *)(a1 + 48) )
  {
    v15 = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::PickSize(
            a1,
            v14);
    ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Rehash(
      a1,
      v15);
  }
  return v13;
}
