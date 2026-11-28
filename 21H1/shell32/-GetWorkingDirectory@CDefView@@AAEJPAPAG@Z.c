/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AAEJPAPAG@Z @ 0x69A4012A
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69A4E265 (-_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::GetWorkingDirectory(CDefView *this, unsigned __int16 **a2)
{
  CDefView *v2; // esi
  _DWORD *v3; // eax
  int v4; // edx
  int v5; // edi
  int v6; // eax
  unsigned __int16 *v7; // ecx
  CDefView *v8; // eax
  int v9; // ecx
  unsigned int v10; // kr00_4
  void *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-234h]
  const char *v14; // [esp+4h] [ebp-230h]
  int v15; // [esp+8h] [ebp-22Ch]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-224h] BYREF
  unsigned __int16 *v17; // [esp+14h] [ebp-220h] BYREF
  CDefView *v18; // [esp+18h] [ebp-21Ch] BYREF
  WCHAR v19[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v20; // [esp+230h] [ebp-4h]

  v2 = this;
  v18 = this;
  v17 = 0;
  *a2 = 0;
  v20 = 0;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
  v4 = *((_DWORD *)v2 + 122);
  v5 = -2147467263;
  if ( v4 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           109,
           0,
           v3);
    v2 = v18;
  }
  else
  {
    v6 = -2147467263;
  }
  if ( v6 < 0 )
  {
    v9 = *((_DWORD *)v2 + 122);
    if ( v9 )
      v5 = (*(int (__thiscall **)(_DWORD, int, int, int, WCHAR *))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             33,
             260,
             v19);
    if ( v5 >= 0 )
    {
      v10 = wcslen(v19);
      v11 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v19, v10, v10, (char **)a2);
      v5 = (int)v11;
      if ( (int)v11 >= 0 )
      {
        v8 = (CDefView *)v17;
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v11, v13, v14, v15);
    }
    v8 = (CDefView *)v17;
    goto LABEL_14;
  }
  v7 = v17;
  v8 = 0;
  v17 = 0;
  *a2 = v7;
LABEL_13:
  v5 = 0;
LABEL_14:
  v20 = -1;
  if ( v8 )
  {
    v16 = CoTaskMemFree;
    v18 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v18);
  }
  return v5;
}
