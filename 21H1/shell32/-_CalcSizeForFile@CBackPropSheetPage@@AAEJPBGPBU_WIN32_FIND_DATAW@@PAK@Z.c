/*
 * XREFs of ?_CalcSizeForFile@CBackPropSheetPage@@AAEJPBGPBU_WIN32_FIND_DATAW@@PAK@Z @ 0x69C93A49
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B (-_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetMRUObject@CBackPropSheetPage@@AAEJPAPAUIMruDataList@@@Z @ 0x69C93FCB (-_GetMRUObject@CBackPropSheetPage@@AAEJPAPAUIMruDataList@@@Z.c)
 */

HRESULT __thiscall CBackPropSheetPage::_CalcSizeForFile(
        struct IMruDataList **this,
        unsigned __int16 *a2,
        struct _WIN32_FIND_DATAW *a3,
        unsigned int *a4)
{
  unsigned __int16 *v4; // eax
  struct IMruDataList **v5; // edi
  _DWORD *v6; // esi
  HRESULT MRUObject; // edi
  int (__thiscall *v8)(_DWORD, struct IMruDataList *, unsigned int, unsigned int *, int); // ecx
  _DWORD *v9; // ebx
  int v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-24Ch]
  unsigned int v13; // [esp+0h] [ebp-24Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-248h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-248h]
  void *v16; // [esp+14h] [ebp-238h] BYREF
  unsigned int v17[132]; // [esp+18h] [ebp-234h] BYREF
  FILETIME FileTime1; // [esp+228h] [ebp-24h] BYREF
  int v19; // [esp+234h] [ebp-18h] BYREF
  unsigned int v20; // [esp+238h] [ebp-14h] BYREF
  unsigned int v21; // [esp+23Ch] [ebp-10h]
  unsigned int v22; // [esp+240h] [ebp-Ch] BYREF

  v4 = a2;
  v5 = this;
  v16 = this;
  v6 = this + 1373;
  if ( !this[1373] )
  {
    MRUObject = CBackPropSheetPage::_GetMRUObject((CBackPropSheetPage *)a3, this + 1373);
    if ( MRUObject < 0 )
      return MRUObject;
    v5 = (struct IMruDataList **)v16;
    v4 = a2;
  }
  StringCchCopyW(260, (char *)v17, v4, v12, v14);
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int, unsigned int *))(*(_DWORD *)*v6 + 24))(
         *(_DWORD *)(*(_DWORD *)*v6 + 24),
         *v6,
         v17,
         536,
         &v22) >= 0 )
  {
    v8 = *(int (__thiscall **)(_DWORD, struct IMruDataList *, unsigned int, unsigned int *, int))(*(_DWORD *)v5[1373]
                                                                                                + 28);
    MRUObject = v8(v8, v5[1373], v22, v17, 536);
    if ( MRUObject >= 0 )
    {
      if ( !CompareFileTime(&FileTime1, &a3->ftLastWriteTime) )
      {
        ++*a4;
        return MRUObject;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)v16 + 1373) + 36))(
        *(_DWORD *)(**((_DWORD **)v16 + 1373) + 36),
        *((_DWORD *)v16 + 1373),
        v22);
    }
  }
  ++*a4;
  v9 = v16;
  if ( *((_DWORD *)v16 + 1374)
    || (MRUObject = CoCreateInstance(
                      &CLSID_ShellImageDataFactory,
                      0,
                      1u,
                      &_GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
                      (LPVOID *)v16 + 1374),
        MRUObject >= 0) )
  {
    MRUObject = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, void **))(**((_DWORD **)v16 + 1374) + 16))(
                  *(_DWORD *)(**((_DWORD **)v16 + 1374) + 16),
                  *((_DWORD *)v16 + 1374),
                  a2,
                  &v16);
    if ( MRUObject >= 0 )
    {
      MRUObject = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v16 + 12))(
                    *(_DWORD *)(*(_DWORD *)v16 + 12),
                    v16,
                    0,
                    0,
                    0);
      if ( MRUObject >= 0 )
      {
        MRUObject = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 72))(
                      *(_DWORD *)(*(_DWORD *)v16 + 72),
                      v16,
                      &v20);
        if ( MRUObject >= 0 && v20 && v21 )
        {
          v19 = 0;
          StringCchCopyW(260, (char *)v17, a2, v13, v15);
          v17[130] = v20;
          v17[131] = v21;
          FileTime1.dwLowDateTime = a3->ftLastWriteTime.dwLowDateTime;
          v10 = v9[1373];
          FileTime1.dwHighDateTime = a3->ftLastWriteTime.dwHighDateTime;
          MRUObject = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, int *))(*(_DWORD *)v10 + 16))(
                        *(_DWORD *)(*(_DWORD *)v10 + 16),
                        v10,
                        v17,
                        536,
                        &v19);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
  }
  return MRUObject;
}
