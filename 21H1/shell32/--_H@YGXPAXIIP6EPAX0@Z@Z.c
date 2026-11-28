/*
 * XREFs of ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x69934D13
 * Callers:
 *     ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB (-_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z.c)
 *     ??0PiiSafeKnownFolderList@@QAE@XZ @ 0x6990AD2F (--0PiiSafeKnownFolderList@@QAE@XZ.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QAEXK@Z @ 0x69C3229F (-SetConflictCount@CollectedConflictTelemetry@@QAEXK@Z.c)
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAE@XZ @ 0x69CB5601 (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAE@XZ.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QAEJXZ @ 0x69CC1226 (-Marshal@CTypeAheadLocalSettings@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0IconGridItem@@QAE@XZ @ 0x69934D90 (--0IconGridItem@@QAE@XZ.c)
 *     ??0PiiSafeKnownFolder@@QAE@XZ @ 0x69938A30 (--0PiiSafeKnownFolder@@QAE@XZ.c)
 *     ??0IconGridItemWorker@@QAE@XZ @ 0x699644B0 (--0IconGridItemWorker@@QAE@XZ.c)
 */

void __userpurge `vector constructor iterator'(
        int a1@<edx>,
        PiiSafeKnownFolder *a2@<ecx>,
        char *a3,
        IconGridItem *(__thiscall *a4)(IconGridItem *__hidden this),
        unsigned int a5,
        void *(__thiscall *a6)(void *))
{
  char *v6; // ebx
  int v8; // eax

  v6 = a3;
  if ( a3 )
  {
    v8 = a1;
    while ( 1 )
    {
      --v6;
      if ( a4 == IconGridItem::IconGridItem )
        break;
      if ( (char *)a4 != (char *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> )
      {
        if ( a4 == PiiSafeKnownFolder::PiiSafeKnownFolder )
        {
          PiiSafeKnownFolder::PiiSafeKnownFolder(a2);
        }
        else if ( a4 == IconGridItemWorker::IconGridItemWorker )
        {
          IconGridItemWorker::IconGridItemWorker(a2);
        }
        else
        {
          a4(a2);
        }
        goto LABEL_12;
      }
      *(_DWORD *)a2 = 0;
LABEL_13:
      a2 = (PiiSafeKnownFolder *)((char *)a2 + v8);
      if ( !v6 )
        return;
    }
    IconGridItem::IconGridItem(a2);
LABEL_12:
    v8 = a1;
    goto LABEL_13;
  }
}
