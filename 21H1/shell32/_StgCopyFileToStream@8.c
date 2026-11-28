/*
 * XREFs of _StgCopyFileToStream@8 @ 0x69C7C7CE
 * Callers:
 *     ?_CopyTemplate@CNewMenu@@AAEJPAUIStream@@PBUNEWFILEINFO@@@Z @ 0x69C79E29 (-_CopyTemplate@CNewMenu@@AAEJPAUIStream@@PBUNEWFILEINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall StgCopyFileToStream@<eax>(const WCHAR *StackCookie@<ecx>, void *a2@<edx>, int a3@<esi>)
{
  HRESULT v4; // edi
  IStream *ppstm; // [esp+8h] [ebp-8h] BYREF

  v4 = SHCreateStreamOnFileEx(StackCookie, 0x20u, 0, 0, 0, &ppstm);
  if ( v4 >= 0 )
  {
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, IStream *, ULARGE_INTEGER, ULARGE_INTEGER *, ULARGE_INTEGER *), IStream *, void *, int, int, _DWORD, _DWORD, int))ppstm->CopyTo)(
           ppstm->CopyTo,
           ppstm,
           a2,
           -1,
           -1,
           0,
           0,
           a3);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)a2 + 32))(*(_DWORD *)(*(_DWORD *)a2 + 32), a2, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
  }
  return v4;
}
