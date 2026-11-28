/*
 * XREFs of _Create_ContextMenuReplaceVerbs@24 @ 0x69CB742B
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuReplaceVerb@@QAE@XZ @ 0x69CB56F0 (--0CContextMenuReplaceVerb@@QAE@XZ.c)
 *     ?Init@CContextMenuReplaceVerb@@QAEJPBUREPLACEVERB@@H@Z @ 0x69CB6048 (-Init@CContextMenuReplaceVerb@@QAEJPBUREPLACEVERB@@H@Z.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z @ 0x69CB60E0 (-Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z.c)
 */

int __fastcall Create_ContextMenuReplaceVerbs(
        struct IContextMenu *a1,
        struct IContextMenu *a2,
        struct REPLACEVERB *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  int v6; // ebx
  CContextMenuReplaceVerb *v7; // edi
  CContextMenuReplaceVerb *v8; // eax
  unsigned int v9; // ecx
  struct IContextMenu *v12; // [esp+10h] [ebp-8h] BYREF
  struct IContextMenu *v13; // [esp+14h] [ebp-4h]

  v6 = -2147024882;
  v7 = 0;
  v13 = a1;
  *a6 = 0;
  v8 = (CContextMenuReplaceVerb *)operator new(0x84u);
  if ( v8 )
    v7 = CContextMenuReplaceVerb::CContextMenuReplaceVerb(v8);
  if ( v7 )
  {
    v6 = CContextMenuReplaceVerb::Init(v7, a3, a4);
    if ( v6 >= 0 )
    {
      v12 = v13;
      v13 = a2;
      v6 = CContextMenuOnContextMenuArray::Initialize(v7, &v12, v9);
      if ( v6 >= 0 )
        v6 = (**(int (__thiscall ***)(_DWORD, CContextMenuReplaceVerb *, GUID *, _DWORD *))v7)(
               **(_DWORD **)v7,
               v7,
               &_GUID_000214e4_0000_0000_c000_000000000046,
               a6);
    }
    (*(void (__thiscall **)(_DWORD, CContextMenuReplaceVerb *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v6;
}
