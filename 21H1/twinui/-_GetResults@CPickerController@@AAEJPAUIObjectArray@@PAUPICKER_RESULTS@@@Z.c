/*
 * XREFs of ?_GetResults@CPickerController@@AAEJPAUIObjectArray@@PAUPICKER_RESULTS@@@Z @ 0x103279A1
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630 (-EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_C.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CPickerController::_GetResults(
        CPickerController *this,
        struct IObjectArray *a2,
        struct PICKER_RESULTS *a3)
{
  int v3; // edi
  void *v4; // esi
  int v5; // eax
  void *v6; // eax
  unsigned int *v8; // [esp+0h] [ebp-28h]
  unsigned int v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  void *v11; // [esp+10h] [ebp-18h] BYREF
  unsigned int v12; // [esp+14h] [ebp-14h] BYREF
  unsigned int v13[4]; // [esp+18h] [ebp-10h] BYREF

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
         a2->lpVtbl->GetCount,
         a2,
         &v12);
  if ( v3 >= 0 )
  {
    v13[3] = 0;
    v4 = 0;
    v13[0] = 0;
    v3 = ULongLongToULong((int *)&v11, 4LL * v12, v8);
    if ( v3 >= 0 )
    {
      v5 = CTCoAllocPolicy::Alloc(1, v11, (void **)v13, v9, v10);
      v4 = (void *)v13[0];
      v3 = v5;
      if ( v5 >= 0 )
      {
        v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, GUID *, struct PICKER_RESULTS *))a2->lpVtbl->QueryInterface)(
               a2->lpVtbl->QueryInterface,
               a2,
               &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               a3);
        if ( v3 >= 0 )
        {
          *((_DWORD *)a3 + 1) = v12;
          v6 = v4;
          v4 = 0;
          *((_DWORD *)a3 + 2) = v6;
        }
      }
    }
    CoTaskMemFree(v4);
  }
  return v3;
}
