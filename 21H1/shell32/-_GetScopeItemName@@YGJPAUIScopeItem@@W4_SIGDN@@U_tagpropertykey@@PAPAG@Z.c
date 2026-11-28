/*
 * XREFs of ?_GetScopeItemName@@YGJPAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PAPAG@Z @ 0x69A4D11D
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __userpurge _GetScopeItemName@<eax>(
        int *a1@<ecx>,
        struct IScopeItem *a2,
        enum _SIGDN a3,
        struct _tagpropertykey a4,
        unsigned __int16 **a5)
{
  int v6; // eax
  int (__thiscall *v7)(_DWORD, int *, _DWORD); // esi
  HRESULT v8; // edi
  int v9; // eax
  PWSTR *v10; // ebx
  size_t v12; // [esp-4h] [ebp-44h]
  void *v13; // [esp+Ch] [ebp-34h] BYREF
  _DWORD Buf1[6]; // [esp+10h] [ebp-30h] BYREF
  PROPVARIANT propvar; // [esp+28h] [ebp-18h] BYREF
  PWSTR *ppszOut; // [esp+38h] [ebp-8h] BYREF

  v6 = *a1;
  qmemcpy(Buf1, &a2, 0x14u);
  v7 = *(int (__thiscall **)(_DWORD, int *, _DWORD))(v6 + 48);
  ppszOut = *(PWSTR **)&a4.fmtid.Data4[4];
  v8 = v7(v7, a1, *(_DWORD *)&a4.fmtid.Data4[4]);
  if ( v8 < 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, int *, GUID *, void **))(*a1 + 60))(
           *(_DWORD *)(*a1 + 60),
           a1,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v13);
    if ( v8 >= 0 )
    {
      if ( !Buf1[4] && (LODWORD(v12) = 16, !memcmp(Buf1, &PKEY_Null, v12)) )
      {
        v10 = ppszOut;
      }
      else
      {
        v9 = (*(int (__thiscall **)(_DWORD, void *, _DWORD *, PROPVARIANT *))(*(_DWORD *)v13 + 52))(
               *(_DWORD *)(*(_DWORD *)v13 + 52),
               v13,
               Buf1,
               &propvar);
        v10 = ppszOut;
        if ( v9 >= 0 )
        {
          v8 = propvar.vt ? PropVariantToStringAlloc(&propvar, ppszOut) : -2147467259;
          PropVariantClear(&propvar);
          if ( v8 >= 0 )
            goto LABEL_14;
        }
      }
      v8 = (*(int (__thiscall **)(_DWORD, void *, int, PWSTR **))(*(_DWORD *)v13 + 24))(
             *(_DWORD *)(*(_DWORD *)v13 + 24),
             v13,
             0x40000000,
             &ppszOut);
      if ( v8 >= 0 )
        v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, PWSTR *))(*(_DWORD *)v13 + 20))(
               *(_DWORD *)(*(_DWORD *)v13 + 20),
               v13,
               0,
               v10);
LABEL_14:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
  return v8;
}
