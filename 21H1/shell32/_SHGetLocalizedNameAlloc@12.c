/*
 * XREFs of _SHGetLocalizedNameAlloc@12 @ 0x69A74F30
 * Callers:
 *     ?GetResourceDisplayNameAlloc@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PAPAGPAH@Z @ 0x69C14270 (-GetResourceDisplayNameAlloc@CFSItemResources@@UAGJPBU_ITEMID_CHILD@@PAPAGPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     wil::details::ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___::_ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___ @ 0x6998A311 (wil--details--ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___--_ScopeExitFn__lambda_f4dc.c)
 *     ?_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A73E9D (-_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

void *__stdcall SHGetLocalizedNameAlloc(const WCHAR *a1, _DWORD *a2, _DWORD *a3)
{
  void *v3; // eax
  void *LocalizableItemFromPath; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-1Ch]
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  void **v8; // [esp+4h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  _BYTE v11[4]; // [esp+10h] [ebp-Ch] BYREF
  void *v12; // [esp+14h] [ebp-8h] BYREF

  *a2 = 0;
  *a3 = -1;
  v3 = (void *)SHCoInitialize();
  LocalizableItemFromPath = v3;
  if ( (int)v3 >= 0 )
  {
    v12 = 0;
    v11[1] = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    LocalizableItemFromPath = (void *)_GetLocalizableItemFromPath(a1, (const unsigned __int16 *)&v12, v6, v8);
    if ( (int)LocalizableItemFromPath >= 0
      && (LocalizableItemFromPath = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD *, _DWORD *))(*(_DWORD *)v12 + 16))(
                                              *(_DWORD *)(*(_DWORD *)v12 + 16),
                                              v12,
                                              a2,
                                              a3),
          (int)LocalizableItemFromPath >= 0) )
    {
      LocalizableItemFromPath = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
        LocalizableItemFromPath,
        v7,
        v9,
        v10);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    wil::details::ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___::_ScopeExitFn__lambda_f4dc71d6b68bd1e528f7bddebd5400ae___(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp",
      v3,
      (unsigned int)v6,
      (const char *)v8,
      v10);
  }
  return LocalizableItemFromPath;
}
