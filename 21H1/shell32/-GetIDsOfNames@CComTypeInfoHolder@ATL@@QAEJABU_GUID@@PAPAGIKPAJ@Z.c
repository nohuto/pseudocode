/*
 * XREFs of ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QAEJABU_GUID@@PAPAGIKPAJ@Z @ 0x69C7FABB
 * Callers:
 *     ?GetIDsOfNames@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69C7FAA0 (-GetIDsOfNames@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?ocslen@@YGHPBG@Z @ 0x69BA3283 (-ocslen@@YGHPBG@Z.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z @ 0x69C7FED5 (-GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z.c)
 */

int __userpurge ATL::CComTypeInfoHolder::GetIDsOfNames@<eax>(
        int a1@<ebx>,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  int result; // eax
  void *v8; // edi
  int v9; // esi
  int v10; // edx
  int v11; // ebx
  int v12; // ecx
  int v13; // eax
  size_t v14; // [esp-8h] [ebp-1Ch]
  int v15; // [esp+8h] [ebp-Ch]
  void *Buf2; // [esp+Ch] [ebp-8h]
  int v17; // [esp+10h] [ebp-4h]

  result = 0;
  v8 = dword_69D41D94;
  if ( !dword_69D41D94 || (v9 = dword_69D41D9C) == 0 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
               a5);
    v9 = dword_69D41D9C;
    v8 = dword_69D41D94;
  }
  if ( v8 )
  {
    HIDWORD(v14) = a1;
    if ( v9 )
    {
      if ( a4 == 1 )
      {
        Buf2 = *a3;
        v10 = ocslen(*a3);
        v11 = dword_69D41DA0 - 1;
        v15 = v10;
        if ( dword_69D41DA0 - 1 >= 0 )
        {
          v12 = 12 * v11;
          v17 = 12 * v11;
          do
          {
            v13 = *(_DWORD *)(v12 + v9 + 4);
            if ( v10 == v13 )
            {
              LODWORD(v14) = 2 * v13;
              if ( !memcmp(*(const void **)(v12 + v9), Buf2, v14) )
              {
                *a6 = *(_DWORD *)(12 * v11 + v9 + 8);
                return 0;
              }
              v12 = v17;
              v10 = v15;
            }
            v12 -= 12;
            --v11;
            v17 = v12;
          }
          while ( v11 >= 0 );
        }
      }
    }
    return (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 **, unsigned int, int *))(*(_DWORD *)v8 + 40))(
             *(_DWORD *)(*(_DWORD *)v8 + 40),
             v8,
             a3,
             a4,
             a6);
  }
  return result;
}
