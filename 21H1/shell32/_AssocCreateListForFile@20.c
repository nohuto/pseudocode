/*
 * XREFs of _AssocCreateListForFile@20 @ 0x69AC2D34
 * Callers:
 *     _AssocCreateForFile@16 @ 0x69AC2C82 (_AssocCreateForFile@16.c)
 *     ?Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z @ 0x69C1B920 (-Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFileAssocList@@QAE@W4CFFFLAGS@@K@Z @ 0x69ABF9E0 (--0CFileAssocList@@QAE@W4CFFFLAGS@@K@Z.c)
 *     ?InitializeWithExtension@CFileAssocList@@QAEJPBG@Z @ 0x69AC0680 (-InitializeWithExtension@CFileAssocList@@QAEJPBG@Z.c)
 */

HRESULT __fastcall AssocCreateListForFile(unsigned __int16 *a1, int a2, int a3, int a4, _DWORD *a5)
{
  LPWSTR *v5; // edi
  CAssocListBase *v8; // eax
  HRESULT v9; // ebx

  v5 = 0;
  *a5 = 0;
  v8 = (CAssocListBase *)operator new(0x4Cu);
  if ( v8 )
    v5 = (LPWSTR *)CFileAssocList::CFileAssocList(v8, a2, a3);
  if ( !v5 )
    return -2147024882;
  v9 = CFileAssocList::InitializeWithExtension(v5, a1);
  if ( v9 >= 0 )
    v9 = (*(int (__thiscall **)(_DWORD, LPWSTR *, GUID *, _DWORD *))*v5)(
           *(_DWORD *)*v5,
           v5,
           &_GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
           a5);
  (*((void (__thiscall **)(_DWORD, LPWSTR *))*v5 + 2))(*((_DWORD *)*v5 + 2), v5);
  return v9;
}
