/*
 * XREFs of ?ClearViewSettingsForTopView@@YGXPAUITopViewAwareItem@@PBGABUTOPVIEWKEY@@@Z @ 0x69AAF0F8
 * Callers:
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge ClearViewSettingsForTopView(
        int a1@<edx>,
        int a2@<ecx>,
        struct ITopViewAwareItem *a3,
        const unsigned __int16 *a4,
        const struct TOPVIEWKEY *a5)
{
  va_list v6; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-434h]
  int *v9; // [esp+4h] [ebp-430h]
  unsigned __int16 v10[2]; // [esp+Ch] [ebp-428h] BYREF
  IUnknown *punk; // [esp+10h] [ebp-424h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-420h] BYREF
  unsigned __int16 v13[260]; // [esp+18h] [ebp-41Ch] BYREF
  _BYTE v14[524]; // [esp+220h] [ebp-214h] BYREF

  v6 = *(va_list *)(*(_DWORD *)a2 + 20);
  if ( ((int (__thiscall *)(va_list, int, struct ITopViewAwareItem *, IUnknown **))v6)(v6, a2, a3, &punk) >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      if ( GetTopViewSubKey((int)v14, v7, v10, v8, v9) >= 0 && StringCchPrintfW(v6, v13, 260, L"%s\\%s", a1, v14) >= 0 )
        SHClearViewStatePropertyBag(*(_DWORD *)v10 == 0 ? ppidl : 0, v13, 0);
      CoTaskMemFree(ppidl);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
}
