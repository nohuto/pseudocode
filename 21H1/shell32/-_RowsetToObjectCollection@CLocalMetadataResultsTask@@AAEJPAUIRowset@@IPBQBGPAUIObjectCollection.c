/*
 * XREFs of ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection@@@Z @ 0x69CAD8D7
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312 (-_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??_ECComVariant@ATL@@QAEPAXI@Z @ 0x69CACF50 (--_ECComVariant@ATL@@QAEPAXI@Z.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YGJPAVCComVariant@ATL@@ABU_GUID@@PAPAX@Z @ 0x69CAD299 (-_CreateTypeAheadResultFromRowValues@@YGJPAVCComVariant@ATL@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetColumnAccessor@@YGJPAUIRowset@@PAUIAccessor@@IPBQBGPAK@Z @ 0x69CAD44A (-_GetColumnAccessor@@YGJPAUIRowset@@PAUIAccessor@@IPBQBGPAK@Z.c)
 */

int __thiscall CLocalMetadataResultsTask::_RowsetToObjectCollection(
        CLocalMetadataResultsTask *this,
        struct IRowset *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4,
        struct IObjectCollection *a5)
{
  struct IRowset *v5; // ebx
  int ColumnAccessor; // edi
  struct IRowset *v7; // ecx
  VARIANT *v8; // ebx
  unsigned int v9; // esi
  char *v10; // eax
  unsigned int v11; // ecx
  LPVOID v12; // eax
  HANDLE ProcessHeap; // eax
  void *v15; // [esp-4h] [ebp-40h]
  const unsigned __int16 *const *v16; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-3Ch]
  unsigned int *v18; // [esp+4h] [ebp-38h]
  void **v19; // [esp+4h] [ebp-38h]
  unsigned int v20; // [esp+18h] [ebp-24h] BYREF
  unsigned int v21; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int v22; // [esp+20h] [ebp-1Ch] BYREF
  void *v23; // [esp+24h] [ebp-18h] BYREF
  LPVOID lpMem; // [esp+28h] [ebp-14h] BYREF
  unsigned int v25; // [esp+2Ch] [ebp-10h]
  int v26; // [esp+38h] [ebp-4h]

  lpMem = 0;
  v5 = a2;
  v26 = 0;
  ColumnAccessor = ((int (__thiscall *)(HRESULT (__stdcall *)(IRowset *, HCHAPTER, DBROWOFFSET, DBROWCOUNT, DBCOUNTITEM *, HROW **), struct IRowset *, _DWORD, _DWORD, _DWORD, unsigned int *, LPVOID *))a2->lpVtbl->GetNextRows)(
                     a2->lpVtbl->GetNextRows,
                     a2,
                     0,
                     0,
                     *((_DWORD *)this + 17),
                     &v20,
                     &lpMem);
  if ( ColumnAccessor >= 0 )
  {
    v23 = 0;
    LOBYTE(v26) = 1;
    ColumnAccessor = ((int (__thiscall *)(HRESULT (__stdcall *)(IRowset *, const IID *const, void **), struct IRowset *, GUID *, void **))a2->lpVtbl->QueryInterface)(
                       a2->lpVtbl->QueryInterface,
                       a2,
                       &_GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d,
                       &v23);
    if ( ColumnAccessor >= 0 )
    {
      ColumnAccessor = _GetColumnAccessor(v23, a2, v7, (struct IAccessor *)v7, &v21, v16, v18);
      if ( ColumnAccessor >= 0 )
      {
        v8 = 0;
        v9 = 0;
        v25 = 0;
        do
        {
          if ( v9 >= v20 )
            break;
          v10 = (char *)operator new[](0x24u);
          v11 = 2;
          LOBYTE(v26) = 2;
          if ( v10 )
          {
            v8 = (VARIANT *)(v10 + 4);
            *(_DWORD *)v10 = 2;
            `eh vector constructor iterator'(
              v10 + 4,
              0x10u,
              2u,
              (void (__thiscall *)(void *))ATL::CComVariant::CComVariant,
              (void (__thiscall *)(void *))ATL::CComVariant::~CComVariant);
          }
          LOBYTE(v26) = 3;
          if ( v8 )
          {
            ColumnAccessor = ((int (__thiscall *)(HRESULT (__stdcall *)(IRowset *, HROW, HACCESSOR, void *), struct IRowset *, _DWORD, unsigned int, VARIANT *))a2->lpVtbl->GetData)(
                               a2->lpVtbl->GetData,
                               a2,
                               *((_DWORD *)lpMem + v25),
                               v21,
                               v8);
            if ( ColumnAccessor >= 0 && v8->vt )
            {
              v22 = 0;
              LOBYTE(v26) = 4;
              ColumnAccessor = _CreateTypeAheadResultFromRowValues(v8, (struct ATL::CComVariant *)&v22, v17, v19);
              if ( ColumnAccessor >= 0 )
                ColumnAccessor = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, unsigned int))a5->lpVtbl->AddObject)(
                                   a5->lpVtbl->AddObject,
                                   a5,
                                   v22);
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
            }
            v9 = v25;
          }
          else
          {
            ColumnAccessor = -2147024882;
          }
          LOBYTE(v26) = 1;
          if ( v8 )
            ATL::CComVariant::`vector deleting destructor'((ATL::CComVariant *)v8, v11);
          v25 = ++v9;
          v8 = 0;
        }
        while ( ColumnAccessor >= 0 );
        (*(void (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v23 + 24))(
          *(_DWORD *)(*(_DWORD *)v23 + 24),
          v23,
          v21,
          0);
        v5 = a2;
      }
    }
    ((void (__thiscall *)(HRESULT (__stdcall *)(IRowset *, DBCOUNTITEM, const HROW[], DBROWOPTIONS[], DBREFCOUNT[], DBROWSTATUS[]), struct IRowset *, unsigned int, LPVOID, _DWORD, _DWORD, _DWORD))v5->lpVtbl->ReleaseRows)(
      v5->lpVtbl->ReleaseRows,
      v5,
      v20,
      lpMem,
      0,
      0,
      0);
    LOBYTE(v26) = 5;
    if ( v23 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
  }
  v12 = lpMem;
  lpMem = 0;
  if ( v12 )
  {
    v15 = v12;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v15);
  }
  return ColumnAccessor;
}
