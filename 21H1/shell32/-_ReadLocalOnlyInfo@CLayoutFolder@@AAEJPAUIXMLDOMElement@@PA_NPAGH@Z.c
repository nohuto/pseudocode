/*
 * XREFs of ?_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z @ 0x69B1654C
 * Callers:
 *     ?_EnsureChildren@CLayoutFolder@@AAEJXZ @ 0x69B15597 (-_EnsureChildren@CLayoutFolder@@AAEJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?StringToOS@@YGKPBG@Z @ 0x69B14F78 (-StringToOS@@YGKPBG@Z.c)
 */

int __thiscall CLayoutFolder::_ReadLocalOnlyInfo(
        CLayoutFolder *this,
        struct IXMLDOMElement *a2,
        bool *a3,
        unsigned __int16 *a4,
        UINT cchBuf)
{
  HRESULT (__cdecl *selectSingleNode)(IXMLDOMNode *__hidden, BSTR, IXMLDOMNode **); // edi
  int v6; // eax
  int v7; // ebx
  int (__thiscall *v8)(_DWORD, void *, OLECHAR *, VARIANT *); // edi
  char v9; // bl
  int (__thiscall *v10)(_DWORD, void *, OLECHAR *, VARIANTARG *); // edi
  char v11; // bl
  DWORD v12; // eax
  OLECHAR *v14; // [esp+10h] [ebp-48h]
  OLECHAR *v15; // [esp+10h] [ebp-48h]
  OLECHAR *v16; // [esp+18h] [ebp-40h]
  int v17; // [esp+18h] [ebp-40h]
  VARIANTARG pvarg; // [esp+20h] [ebp-38h] BYREF
  void *v19; // [esp+30h] [ebp-28h] BYREF
  void *v20; // [esp+34h] [ebp-24h] BYREF
  VARIANT varIn; // [esp+38h] [ebp-20h] BYREF
  int v22; // [esp+54h] [ebp-4h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  selectSingleNode = a2->selectSingleNode;
  v16 = SysAllocString(L"localonly");
  v22 = 0;
  v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IXMLDOMNode *__hidden, BSTR, IXMLDOMNode **), struct IXMLDOMElement *, OLECHAR *, void **))selectSingleNode)(
         selectSingleNode,
         a2,
         v16,
         &v19);
  v22 = -1;
  v7 = v6;
  SysFreeString(v16);
  if ( !v7 )
  {
    v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v19)(
           **(_DWORD **)v19,
           v19,
           &_GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
           &v20);
    v17 = v7;
    if ( v7 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v8 = *(int (__thiscall **)(_DWORD, void *, OLECHAR *, VARIANT *))(*(_DWORD *)v20 + 176);
      v14 = SysAllocString(L"alternatetargetrelative");
      v22 = 1;
      v9 = -(v8(v8, v20, v14, &varIn) != 0);
      v22 = -1;
      SysFreeString(v14);
      if ( v9 != -1 )
      {
        *a3 = 1;
        memset(&pvarg, 0, sizeof(pvarg));
        v10 = *(int (__thiscall **)(_DWORD, void *, OLECHAR *, VARIANTARG *))(*(_DWORD *)v20 + 176);
        v15 = SysAllocString(L"LocalOnlyOS");
        v22 = 2;
        v11 = -(v10(v10, v20, v15, &pvarg) != 0);
        v22 = -1;
        SysFreeString(v15);
        if ( v11 != -1 )
        {
          v12 = StringToOS(pvarg.bstrVal);
          *a3 = IsOS(v12);
          VariantClear(&pvarg);
        }
        if ( a4 )
          VariantToString(&varIn, a4, cchBuf);
        VariantClear(&varIn);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      v7 = v17;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return v7;
}
