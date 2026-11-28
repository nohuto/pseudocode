/*
 * XREFs of ?SHGetPostEnumOpFromBindCtx@@YGJPAUIBindCtx@@PAUtagENUMHINTINFO@@@Z @ 0x69B316AB
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHGetPostEnumOpFromBindCtx(int a1, int a2)
{
  IUnknown **v3; // ebx
  int ObjectFromBindCtx; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-1Ch]
  void **v7; // [esp+4h] [ebp-18h]
  IUnknown *punk; // [esp+Ch] [ebp-10h] BYREF
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  IPropertyBag *propBag; // [esp+14h] [ebp-8h] BYREF

  v3 = (IUnknown **)(a2 + 4);
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        (int)L"Post Enumeration Operation Hints",
                        a1,
                        &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                        (void **)&propBag,
                        v6,
                        v7);
  if ( ObjectFromBindCtx >= 0 )
  {
    ppv = 0;
    PSPropertyBag_ReadUnknown(propBag, L"Sort Columns", &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &ppv);
    punk = 0;
    PSPropertyBag_ReadUnknown(propBag, L"Prop List", &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, (void **)&punk);
    ObjectFromBindCtx = PSPropertyBag_ReadDWORD(propBag, L"Max Results", (DWORD *)a2);
    if ( ObjectFromBindCtx >= 0 )
    {
      IUnknown_Set(v3, (IUnknown *)ppv);
      IUnknown_Set((IUnknown **)(a2 + 8), punk);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&punk);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  return ObjectFromBindCtx;
}
