/*
 * XREFs of ?CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z @ 0x698BA56C
 * Callers:
 *     ?_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z @ 0x698BA528 (-_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z.c)
 *     _IsNavPaneAvailable@4 @ 0x69CB3C19 (_IsNavPaneAvailable@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCallbackPropertyBag@@UAGKXZ @ 0x698BA8E0 (-Release@CCallbackPropertyBag@@UAGKXZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z @ 0x698BA99E (-IUnknown_GetExplorerPaneState@@YGJPAUIUnknown@@U_GUID@@PAK@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CanShowPaneAux@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        IUnknown *a4,
        struct _GUID a5,
        const struct _GUID *a6,
        struct IUnknown *a7,
        int *a8)
{
  unsigned int (__stdcall *v8)(CCallbackPropertyBag *__hidden); // esi
  bool v10; // zf
  struct _GUID v11; // [esp-Ch] [ebp-2Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-20h]
  unsigned int *v13; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-1Ch]
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-8h] BYREF

  ppvOut = 0;
  punk = a4;
  *(_DWORD *)a5.Data1 = 2;
  *(_QWORD *)&v11.Data1 = *(_QWORD *)a5.Data4;
  *(_DWORD *)v11.Data4 = a6;
  IUnknown_GetExplorerPaneState(*(struct IUnknown **)&a5.Data2, v11, v13);
  if ( ((unsigned int)ppvOut & 0x20000) == 0
    && (IsEqualGUID(v12, v14) || !SHWindowsPolicy(a1))
    && IUnknown_QueryService(
         punk,
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, (BOOL *)&punk) >= 0 )
    {
      v10 = punk == 0;
      *(_DWORD *)a5.Data1 = 4;
      if ( !v10 )
        *(_DWORD *)a5.Data1 = 12;
    }
    v8 = *(unsigned int (__stdcall **)(CCallbackPropertyBag *__hidden))(*(_DWORD *)ppvOut + 8);
    if ( v8 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
    else
      ((void (__thiscall *)(_DWORD, void *))v8)(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
