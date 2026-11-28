/*
 * XREFs of BindCtx_CreateWithObjectParam_5 @ 0x69B4430C
 * Callers:
 *     ?_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z @ 0x69B46E58 (-_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall BindCtx_CreateWithObjectParam_5(LPBC *a1)
{
  HRESULT v1; // edi
  LPBC v2; // ecx
  LPBC ppbc; // [esp+8h] [ebp-8h] BYREF

  *a1 = 0;
  v1 = CreateBindCtx(0, &ppbc);
  if ( v1 >= 0 )
  {
    v1 = BindCtx_AddObjectParam_1(ppbc, (int)L"Parse Translate Aliases", 0);
    if ( v1 >= 0 )
    {
      v2 = ppbc;
      *a1 = ppbc;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v2->AddRef)(v2->AddRef, v2);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v1;
}
