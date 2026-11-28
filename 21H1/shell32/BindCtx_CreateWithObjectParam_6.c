/*
 * XREFs of BindCtx_CreateWithObjectParam_6 @ 0x69B84F1F
 * Callers:
 *     ?_PersistHistoryToStream@CTravelEntry@@IAEJPAUIPersistHistory@@PAPAUIStream@@H@Z @ 0x698E1898 (-_PersistHistoryToStream@CTravelEntry@@IAEJPAUIPersistHistory@@PAPAUIStream@@H@Z.c)
 *     ?Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z @ 0x69B85E20 (-Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_AddObjectParam_8 @ 0x69B84E91 (BindCtx_AddObjectParam_8.c)
 */

HRESULT __stdcall BindCtx_CreateWithObjectParam_6(LPBC *a1)
{
  int v1; // ecx
  HRESULT v2; // edi
  LPBC v3; // ecx
  LPBC ppbc; // [esp+8h] [ebp-8h] BYREF

  *a1 = 0;
  v2 = CreateBindCtx(0, &ppbc);
  if ( v2 >= 0 )
  {
    v2 = BindCtx_AddObjectParam_8(ppbc, v1);
    if ( v2 >= 0 )
    {
      v3 = ppbc;
      *a1 = ppbc;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v3->AddRef)(v3->AddRef, v3);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v2;
}
