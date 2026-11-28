/*
 * XREFs of ?_GetColumnAccessor@@YGJPAUIRowset@@PAUIAccessor@@IPBQBGPAK@Z @ 0x69CAD44A
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection@@@Z @ 0x69CAD8D7 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge _GetColumnAccessor@<eax>(
        void *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IRowset *a3,
        struct IAccessor *a4,
        _DWORD *a5,
        const unsigned __int16 *const *a6,
        unsigned int *a7)
{
  _WORD *v8; // esi
  LPVOID v9; // eax
  void *v10; // edi
  int v11; // ebx
  int v12; // edx
  _WORD *v13; // eax
  unsigned int v14; // edi
  char v15; // cl
  unsigned int v16; // ebx
  int v17; // esi
  bool v18; // zf
  int v19; // ebx
  HANDLE ProcessHeap; // eax
  HANDLE v21; // eax
  LPVOID pv; // [esp+10h] [ebp-30h] BYREF
  void *v24; // [esp+14h] [ebp-2Ch]
  void *v25; // [esp+18h] [ebp-28h]
  _WORD *v26; // [esp+1Ch] [ebp-24h]
  unsigned int v27; // [esp+20h] [ebp-20h] BYREF
  LPVOID v28; // [esp+24h] [ebp-1Ch] BYREF
  void *v29; // [esp+28h] [ebp-18h] BYREF
  _WORD *v30; // [esp+2Ch] [ebp-14h]
  int v31; // [esp+30h] [ebp-10h]
  int v32; // [esp+3Ch] [ebp-4h]

  v24 = a1;
  v28 = a2;
  *a5 = 0;
  v8 = operator new[](0x68u);
  v26 = v8;
  v32 = 1;
  v9 = operator new[](8u);
  v10 = v9;
  v25 = v9;
  if ( v8 && v9 )
  {
    v29 = 0;
    LOBYTE(v32) = 2;
    v31 = ((int (__thiscall *)(_DWORD, LPVOID, GUID *, void **))**a2)(
            **a2,
            v28,
            &_GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v29);
    if ( v31 >= 0 )
    {
      v11 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LPVOID *, LPVOID *))(*(_DWORD *)v29 + 12))(
              *(_DWORD *)(*(_DWORD *)v29 + 12),
              v29,
              &v27,
              &v28,
              &pv);
      v31 = v11;
      if ( v11 >= 0 )
      {
        v12 = 0;
        v13 = v8 + 24;
        v31 = 0;
        v14 = 0;
        v30 = v8 + 24;
        do
        {
          if ( v14 >= 2 )
            break;
          v15 = 0;
          v16 = 0;
          v17 = 0;
          do
          {
            if ( v16 >= v27 )
              break;
            v18 = __o__wcsicmp(*(const wchar_t **)((char *)v28 + v17), off_6981E790[v14]) == 0;
            v13 = v30;
            if ( v18 )
            {
              *((_DWORD *)v30 - 12) = v16;
              v15 = 1;
              *((_DWORD *)v13 - 5) = 1;
              *v13 = 12;
              v12 = v31;
              *((_DWORD *)v13 - 11) = v31;
            }
            else
            {
              v12 = v31;
              v15 = 0;
            }
            ++v16;
            v17 += 48;
          }
          while ( !v15 );
          v11 = v15 ? 0 : -2147467259;
          v12 += 16;
          v13 += 26;
          ++v14;
          v31 = v12;
          v30 = v13;
        }
        while ( v11 >= 0 );
        v8 = v26;
        v10 = v25;
        v31 = v11;
        if ( v11 >= 0 )
          v31 = (*(int (__thiscall **)(_DWORD, void *, int, int, _WORD *, _DWORD, _DWORD *, void *))(*(_DWORD *)v24 + 16))(
                  *(_DWORD *)(*(_DWORD *)v24 + 16),
                  v24,
                  2,
                  2,
                  v26,
                  0,
                  a5,
                  v25);
        CoTaskMemFree(pv);
        CoTaskMemFree(v28);
      }
    }
    LOBYTE(v32) = 3;
    if ( v29 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
    v19 = v31;
  }
  else
  {
    v19 = -2147024882;
  }
  if ( v10 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v10);
  }
  if ( v8 )
  {
    v21 = GetProcessHeap();
    HeapFree(v21, 0, v8);
  }
  return v19;
}
