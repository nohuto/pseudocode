/*
 * XREFs of ?Load@CFolderShortcut@@UAGJPAUIStream@@@Z @ 0x69BB8640
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 */

HRESULT __userpurge CFolderShortcut::Load@<eax>(int a1@<esi>, CFolderShortcut *this, struct IStream *a3)
{
  HRESULT v3; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 28));
  v3 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_00000109_0000_0000_c000_000000000046, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a3,
           a1);
    if ( v3 >= 0 )
      (**(void (__thiscall ***)(_DWORD, void *, GUID *, char *))ppv)(
        **(_DWORD **)ppv,
        ppv,
        &_GUID_000214f9_0000_0000_c000_000000000046,
        (char *)this + 60);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
