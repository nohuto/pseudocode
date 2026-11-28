/*
 * XREFs of ?_GetHWNDsFromViewInfo@NotesManager@@CGJABUViewInfo@1@PAPAUHWND__@@1@Z @ 0x102F351D
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

int __userpurge NotesManager::_GetHWNDsFromViewInfo@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        const struct ViewInfo *a3,
        HWND *a4,
        HWND *a5)
{
  int v5; // ebx
  int v6; // edi
  int v7; // edx
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  int v15; // [esp+18h] [ebp-14h] BYREF
  int v16[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v17; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  *a1 = 0;
  *(_DWORD *)a3 = 0;
  v15 = *(_DWORD *)(a2 + 12);
  v5 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
  v17 = 1;
  v16[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 16))(*(_DWORD *)(*(_DWORD *)v5 + 16), v5, v16);
  if ( v6 < 0 )
  {
    v7 = 6322;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v6,
      v10,
      v11,
      v12);
    goto LABEL_9;
  }
  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v16[0] + 12))(
         *(_DWORD *)(*(_DWORD *)v16[0] + 12),
         v16[0],
         a1);
  if ( v6 < 0 )
  {
    v7 = 6324;
    goto LABEL_5;
  }
  v8 = anonymous_namespace_::WindowFromViewWrapper(*(_DWORD ***)(a2 + 8));
  *(_DWORD *)a3 = v8;
  if ( v8 )
    v6 = 0;
  else
    v6 = -2147467259;
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
  v17 = -1;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v6;
}
