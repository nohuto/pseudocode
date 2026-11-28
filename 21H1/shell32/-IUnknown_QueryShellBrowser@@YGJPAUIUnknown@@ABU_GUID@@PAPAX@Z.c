/*
 * XREFs of ?IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B4092
 * Callers:
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z @ 0x69A8BA10 (-OnInvoke@CTryHarderItemPinnedLibrary@@UAGJPAUIUnknown@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge IUnknown_QueryShellBrowser@<eax>(
        struct IUnknown *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT ServiceObject; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  void *ppvOut; // [esp+10h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+14h] [ebp-8h] BYREF

  a3->Data1 = 0;
  ServiceObject = -2147467259;
  if ( a2 )
  {
    if ( IUnknown_QueryService(
           a2,
           &_GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
           &_GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
           &ppvOut) < 0 )
    {
      ServiceObject = IUnknown_QueryServiceObject(
                        &IID_ICommDlgBrowser,
                        a2,
                        (struct IUnknown *)&_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                        a1,
                        a3,
                        v8,
                        v9);
      if ( ServiceObject < 0 )
        return IUnknown_QueryService(a2, (const GUID *const)&SID_STopLevelBrowser, (const IID *const)a1, (void **)a3);
    }
    else
    {
      ServiceObject = (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)ppvOut + 52))(
                        *(_DWORD *)(*(_DWORD *)ppvOut + 52),
                        ppvOut,
                        &_GUID_00020400_0000_0000_c000_000000000046,
                        &punk);
      if ( ServiceObject >= 0 )
      {
        ServiceObject = IUnknown_QueryService(punk, &IID_IShellBrowser, (const IID *const)a1, (void **)a3);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return ServiceObject;
}
