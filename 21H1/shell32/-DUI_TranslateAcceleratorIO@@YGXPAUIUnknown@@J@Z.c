/*
 * XREFs of ?DUI_TranslateAcceleratorIO@@YGXPAUIUnknown@@J@Z @ 0x698BB470
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z @ 0x698BED50 (-TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z.c)
 *     ?HasFocusIO@CSaveControlsModule@@UAGJXZ @ 0x698BEDC0 (-HasFocusIO@CSaveControlsModule@@UAGJXZ.c)
 *     ?HasFocusIO@CProperTreeModuleInner@@UAGJXZ @ 0x698BEE30 (-HasFocusIO@CProperTreeModuleInner@@UAGJXZ.c)
 */

void __stdcall DUI_TranslateAcceleratorIO(struct IUnknown *a1, int *a2)
{
  int (*v2)(CSaveControlsModule *__hidden); // esi
  int HasFocusIO; // eax
  int (*v4)(CSaveControlsModule *__hidden, struct tagMSG *); // esi
  int v5; // eax
  struct tagMSG *v6; // [esp-8h] [ebp-10h]
  CSaveControlsModule *v7; // [esp+4h] [ebp-4h] BYREF

  if ( *a2
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, CSaveControlsModule **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
         &v7) >= 0 )
  {
    v2 = *(int (**)(CSaveControlsModule *__hidden))(*(_DWORD *)v7 + 16);
    if ( v2 == CProperTreeModuleInner::HasFocusIO )
    {
      HasFocusIO = CProperTreeModuleInner::HasFocusIO(v7);
    }
    else if ( v2 == CSaveControlsModule::HasFocusIO )
    {
      HasFocusIO = CSaveControlsModule::HasFocusIO(v7);
    }
    else
    {
      HasFocusIO = ((int (__thiscall *)(_DWORD, CSaveControlsModule *))v2)(*(_DWORD *)(*(_DWORD *)v7 + 16), v7);
    }
    if ( !HasFocusIO )
    {
      v6 = (struct tagMSG *)a2[1];
      v4 = *(int (**)(CSaveControlsModule *__hidden, struct tagMSG *))(*(_DWORD *)v7 + 20);
      if ( v4 == CSaveControlsModule::TranslateAcceleratorIO )
        v5 = CSaveControlsModule::TranslateAcceleratorIO(v7, v6);
      else
        v5 = ((int (__thiscall *)(_DWORD, CSaveControlsModule *, struct tagMSG *))v4)(
               *(_DWORD *)(*(_DWORD *)v7 + 20),
               v7,
               v6);
      *a2 = v5;
    }
    (*(void (__thiscall **)(_DWORD, CSaveControlsModule *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
}
