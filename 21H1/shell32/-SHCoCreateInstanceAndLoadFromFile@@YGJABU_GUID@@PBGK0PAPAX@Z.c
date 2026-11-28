/*
 * XREFs of ?SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x69A60251
 * Callers:
 *     _GetPathFromLinkFile@12 @ 0x69A64CA5 (_GetPathFromLinkFile@12.c)
 *     ?_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z @ 0x69BB97F7 (-_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z.c)
 *     ?GetPathFromLinkFile@@YGJPBGPAPAG@Z @ 0x69C3EF5A (-GetPathFromLinkFile@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AndLoadFromFile@@YGJPAUIUnknown@@PBGKABU_GUID@@PAPAX@Z @ 0x69A60B47 (-_AndLoadFromFile@@YGJPAUIUnknown@@PBGKABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall SHCoCreateInstanceAndLoadFromFile(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        _DWORD *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IUnknown *v5; // ecx
  HRESULT v6; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  void **v9; // [esp+4h] [ebp-10h]
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v6 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  if ( v6 >= 0 )
  {
    v6 = _AndLoadFromFile(
           v5,
           (const unsigned __int16 *)&_GUID_000214f9_0000_0000_c000_000000000046,
           (unsigned int)a3,
           v8,
           v9);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
