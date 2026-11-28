/*
 * XREFs of _PlaceTasksUnderHeader@16 @ 0x69AA0980
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7 (-Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall PlaceTasksUnderHeader(uintptr_t StackCookie, struct tagWVTASKITEM *a2, void **a3)
{
  HRESULT IEnumUICommandWithArray; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const struct _GUID *v8; // [esp+0h] [ebp-10h]
  void **v9; // [esp+4h] [ebp-Ch]
  void **v10; // [esp+4h] [ebp-Ch]
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  *a3 = 0;
  IEnumUICommandWithArray = Create_IUICommandEx(
                              (const struct tagWVTASKITEM *)StackCookie,
                              0,
                              (struct IUnknown *)HIDWORD(StackCookie),
                              a2,
                              &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                              &ppv,
                              v7,
                              v9);
  if ( IEnumUICommandWithArray >= 0 )
  {
    IEnumUICommandWithArray = Create_IEnumUICommandWithArray(
                                0,
                                0,
                                0,
                                (struct IUnknown **)&ppv,
                                1u,
                                (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                a3,
                                v8,
                                v10);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return IEnumUICommandWithArray;
}
