/*
 * XREFs of ?SHRemoveSkipBindCtx@@YGXPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69BB8A49
 * Callers:
 *     ?_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z @ 0x69BB9446 (-_CleanUpBindCtx@CFolderShortcut@@AAEJPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoObjectsHaveSameCLSID@@YGHPAUIUnknown@@0@Z @ 0x69BB731C (-DoObjectsHaveSameCLSID@@YGHPAUIUnknown@@0@Z.c)
 */

void __fastcall SHRemoveSkipBindCtx(int a1, int a2)
{
  unsigned int v4; // edi
  const struct _GUID *v5; // [esp+30h] [ebp-20h]
  void **v6; // [esp+34h] [ebp-1Ch]
  void *ppv; // [esp+3Ch] [ebp-14h] BYREF
  void *v8; // [esp+40h] [ebp-10h] BYREF
  void *v9; // [esp+44h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+48h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, int, const wchar_t *, void **))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         L"Skip Binding CLSID",
         &v8) >= 0 )
  {
    if ( DoObjectsHaveSameCLSID((int)v8, a2) )
      (*(void (__thiscall **)(_DWORD, int, const wchar_t *))(*(_DWORD *)a1 + 48))(
        *(_DWORD *)(*(_DWORD *)a1 + 48),
        a1,
        L"Skip Binding CLSID");
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  if ( GetObjectFromBindCtx(
         (int)L"SkipBindingCLSIDArray",
         a1,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &ppv,
         v5,
         v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &v10) >= 0 )
    {
      v4 = v10;
      while ( (--v4 & 0x80000000) == 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)ppv + 16))(
               *(_DWORD *)(*(_DWORD *)ppv + 16),
               ppv,
               v4,
               &_GUID_00000000_0000_0000_c000_000000000046,
               &v9) >= 0 )
        {
          if ( DoObjectsHaveSameCLSID((int)v9, a2) )
            (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppv + 28))(
              *(_DWORD *)(*(_DWORD *)ppv + 28),
              ppv,
              v4);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
