/*
 * XREFs of ?Init@CTypeAheadLocalSettings@@QAEJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CC1097
 * Callers:
 *     ?Initialize@CTypeAheadLocalMetadataProvider@@UAGJPBGPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CA8A90 (-Initialize@CTypeAheadLocalMetadataProvider@@UAGJPBGPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UAGJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x69CA96A0 (-SetLocalTypeAheadSettings@CTypeAheadFramework@@UAGJPBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLinguisticAlternatives@@1IPAUITypeAheadProviderEventSink@@1ABU_GUID@@PAPAX@Z @ 0x69CAD02E (-CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLingu.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??_E?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69CA899C (--_E-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QAEPAX.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ @ 0x69CA8AED (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QAEXXZ.c)
 */

void *__thiscall CTypeAheadLocalSettings::Init(CTypeAheadLocalSettings *this, const WCHAR **a2)
{
  char *v3; // ecx
  unsigned int v4; // esi
  const WCHAR **v5; // edx
  const WCHAR *v6; // ecx
  int v8; // eax
  void *v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  char **v12; // edi
  const WCHAR *v13; // edx
  char *v14; // ecx
  __int16 v15; // ax
  int v16; // eax
  unsigned int v17; // ecx
  const WCHAR *v18; // eax
  SIZE_T v20; // [esp-8h] [ebp-20h]
  SIZE_T v21; // [esp-8h] [ebp-20h]
  int v22; // [esp-4h] [ebp-1Ch]
  unsigned int v23; // [esp+0h] [ebp-18h]
  void **v24; // [esp+4h] [ebp-14h]
  void *v25; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v26; // [esp+10h] [ebp-8h]
  void *v27; // [esp+14h] [ebp-4h] BYREF

  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
  v3 = (char *)*((_DWORD *)this + 5);
  v4 = 0;
  v26 = 0;
  *((_DWORD *)this + 5) = 0;
  if ( v3 )
    Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::`vector deleting destructor'(
      v3,
      (int)v3);
  v5 = a2;
  if ( *a2 )
  {
    v6 = *a2;
    while ( *v6++ )
      ;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(*a2, v6 - (*a2 + 1), v6 - (*a2 + 1), (char **)this);
    v5 = a2;
    v9 = (void *)v8;
  }
  else
  {
    v9 = 0;
  }
  if ( (int)v9 < 0 )
    goto LABEL_24;
  v10 = (unsigned int)v5[1];
  if ( v10 )
  {
    *((_DWORD *)this + 2) = 0;
    v9 = (void *)ULongLongToULong(4LL * v10, (unsigned int *)&v27);
    if ( (int)v9 < 0 )
      goto LABEL_24;
    HIDWORD(v20) = (char *)this + 8;
    LODWORD(v20) = v27;
    v9 = (void *)CTCoAllocPolicy::Alloc((IMalloc *)1, 0, v20, v23, v24);
    if ( (int)v9 < 0 )
      goto LABEL_24;
    v5 = a2;
    v27 = 0;
    *((_DWORD *)this + 1) = a2[1];
    v11 = 0;
    do
    {
      if ( v11 >= *((_DWORD *)this + 1) )
        break;
      v12 = (char **)(4 * v11 + *((_DWORD *)this + 2));
      v13 = *(const WCHAR **)&v5[2][2 * v11];
      v14 = (char *)v13;
      v25 = (void *)(v13 + 1);
      do
      {
        v15 = *(_WORD *)v14;
        v14 += 2;
      }
      while ( v15 );
      v16 = _AllocStringWorker<CTCoAllocPolicy>(v13, (v14 - (_BYTE *)v25) >> 1, (v14 - (_BYTE *)v25) >> 1, v12);
      v5 = a2;
      v9 = (void *)v16;
      v11 = (unsigned int)v27 + 1;
      v27 = (char *)v27 + 1;
    }
    while ( (int)v9 >= 0 );
  }
  if ( (int)v9 < 0 )
    goto LABEL_24;
  v17 = (unsigned int)v5[3];
  if ( !v17 )
    return v9;
  *((_DWORD *)this + 4) = 0;
  v9 = (void *)ULongLongToULong(4LL * v17, (unsigned int *)&v25);
  v27 = v9;
  if ( (int)v9 < 0
    || (HIDWORD(v21) = (char *)this + 16,
        LODWORD(v21) = v25,
        v9 = (void *)CTCoAllocPolicy::Alloc((IMalloc *)1, 0, v21, v23, v24),
        v27 = v9,
        (int)v9 < 0) )
  {
LABEL_24:
    CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
    return v9;
  }
  v18 = a2[3];
  *((_DWORD *)this + 3) = v18;
  if ( v18 )
  {
    do
    {
      *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v4) = *(_DWORD *)&a2[4][2 * v4];
      v22 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v4);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
      v4 = v26 + 1;
      v26 = v4;
    }
    while ( v4 < *((_DWORD *)this + 3) );
    return v27;
  }
  return v9;
}
