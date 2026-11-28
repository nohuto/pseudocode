/*
 * XREFs of ?_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z @ 0x69A49F1E
 * Callers:
 *     ?Clone@CEnumChildIDListArray@@UAGJPAPAUIEnumIDList@@@Z @ 0x69A3CC20 (-Clone@CEnumChildIDListArray@@UAGJPAPAUIEnumIDList@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z @ 0x69A3CD80 (-CreateEnumIDListFromContents@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CEnumChildIDListArray@@QAE@XZ @ 0x69A3ABE2 (--0CEnumChildIDListArray@@QAE@XZ.c)
 *     ?Init@CEnumIDListArrayBase@@QAEJPBQBU_ITEMIDLIST_RELATIVE@@II@Z @ 0x69A40F8F (-Init@CEnumIDListArrayBase@@QAEJPBQBU_ITEMIDLIST_RELATIVE@@II@Z.c)
 */

int __userpurge _CreateIEnumIDListOnIDLists@<eax>(
        unsigned int a1@<edx>,
        const struct _ITEMIDLIST_RELATIVE *const *a2@<ecx>,
        const struct _ITEMID_CHILD *const *a3,
        _DWORD *a4,
        unsigned int a5,
        struct IEnumIDList **a6)
{
  CEnumChildIDListArray *v6; // edi
  int v8; // ebx
  CEnumChildIDListArray *v9; // eax

  v6 = 0;
  *a4 = 0;
  v8 = -2147024882;
  v9 = (CEnumChildIDListArray *)operator new(0x20u);
  if ( v9 )
    v6 = CEnumChildIDListArray::CEnumChildIDListArray(v9);
  if ( v6 )
  {
    v8 = CEnumIDListArrayBase::Init((CEnumChildIDListArray *)((char *)v6 + 16), a2, a1, (unsigned int)a3);
    if ( v8 >= 0 )
      v8 = (**(int (__thiscall ***)(_DWORD, CEnumChildIDListArray *, GUID *, _DWORD *))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_000214f2_0000_0000_c000_000000000046,
             a4);
    (*(void (__thiscall **)(_DWORD, CEnumChildIDListArray *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v8;
}
