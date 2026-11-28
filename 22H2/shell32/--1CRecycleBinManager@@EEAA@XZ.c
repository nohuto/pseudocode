/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ @ 0x1800C17F8
 * Callers:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800C17B0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1803C3C60 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 6));
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 8) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
}
