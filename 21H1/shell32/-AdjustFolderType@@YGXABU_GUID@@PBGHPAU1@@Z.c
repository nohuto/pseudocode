/*
 * XREFs of ?AdjustFolderType@@YGXABU_GUID@@PBGHPAU1@@Z @ 0x69A86B27
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69A8C4ED (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

void __userpurge AdjustFolderType(int a1@<ecx>, const struct _GUID *a2, unsigned __int16 *a3, int a4, struct _GUID *a5)
{
  _BYTE v5[20]; // [esp-10h] [ebp-48h]
  void **v6; // [esp+4h] [ebp-34h]
  IUnknown *punk; // [esp+Ch] [ebp-2Ch] BYREF
  IUnknown *ppunk; // [esp+10h] [ebp-28h] BYREF
  _QWORD v9[2]; // [esp+14h] [ebp-24h] BYREF
  GUID Buf2; // [esp+24h] [ebp-14h] BYREF

  *(_DWORD *)a3 = *(_DWORD *)a1;
  *((_DWORD *)a3 + 1) = *(_DWORD *)(a1 + 4);
  *((_DWORD *)a3 + 2) = *(_DWORD *)(a1 + 8);
  *((_DWORD *)a3 + 3) = *(_DWORD *)(a1 + 12);
  Buf2 = FOLDERTYPEID_Invalid;
  if ( SHGetFolderTypeDescription((_QWORD *)a1, (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (int)&ppunk) >= 0 )
  {
    while ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _QWORD *))ppunk->__vftable[1].QueryInterface)(
              ppunk->__vftable[1].QueryInterface,
              ppunk,
              v9) >= 0 )
    {
      *(_QWORD *)v5 = v9[0];
      *(_QWORD *)&v5[8] = v9[1];
      if ( _GetOrCreateFolderTypeDescription(
             (void **)&punk,
             &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
             *(struct _GUID *)v5,
             *(const struct _GUID **)&v5[16],
             v6) < 0 )
        break;
      IUnknown_Set(&ppunk, punk);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, const wchar_t *, GUID *))ppunk->__vftable[1].AddRef)(
      ppunk->__vftable[1].AddRef,
      ppunk,
      L"SearchResults",
      &Buf2);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
  }
  *(_DWORD *)&v5[12] = 16;
  if ( memcmp(&FOLDERTYPEID_Invalid, &Buf2, *(size_t *)&v5[12]) )
    *(GUID *)a3 = Buf2;
}
