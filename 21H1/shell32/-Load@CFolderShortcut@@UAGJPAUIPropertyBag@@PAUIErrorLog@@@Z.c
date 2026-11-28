/*
 * XREFs of ?Load@CFolderShortcut@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BB8530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 */

HRESULT __userpurge CFolderShortcut::Load@<eax>(
        int a1@<esi>,
        GUID *this,
        struct IPropertyBag *a3,
        struct IErrorLog *a4)
{
  HRESULT v4; // ebx
  void *ppv; // [esp+Ch] [ebp-Ch] BYREF
  DWORD value; // [esp+10h] [ebp-8h] BYREF

  value = (DWORD)a4;
  CFolderShortcut::_ClearState((CFolderShortcut *)&this[-2]);
  v4 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_37d84f60_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct IPropertyBag *, DWORD, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a3,
           value,
           a1);
    if ( v4 >= 0 )
    {
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, char *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_000214f9_0000_0000_c000_000000000046,
             (char *)this[3].Data4);
      if ( PSPropertyBag_ReadDWORD(a3, L"Attributes", &value) >= 0 )
        *(_DWORD *)&this[4].Data4[4] = value;
      if ( PSPropertyBag_ReadDWORD(a3, L"ResolveLinkFlags", &value) >= 0 )
        this[6].Data1 = value;
      if ( PSPropertyBag_ReadGUID(a3, L"CLSID", this + 5) < 0 )
        this[5] = CLSID_FolderShortcut;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
