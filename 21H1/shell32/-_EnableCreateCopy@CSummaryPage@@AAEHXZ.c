/*
 * XREFs of ?_EnableCreateCopy@CSummaryPage@@AAEHXZ @ 0x69B4094F
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B40C69 (-_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 */

int __usercall CSummaryPage::_EnableCreateCopy@<eax>(CSummaryPage *this@<ecx>, int a2@<esi>)
{
  int v2; // edi
  const struct _GUID *v4; // [esp+0h] [ebp-14h]
  void *v5; // [esp+4h] [ebp-10h] BYREF
  void *v6; // [esp+8h] [ebp-Ch] BYREF
  void *v7; // [esp+Ch] [ebp-8h] BYREF

  v2 = 1;
  if ( IShellItemArray_GetItemAt(
         0,
         *((_DWORD *)this + 9),
         (struct IShellItemArray *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v6,
         v4,
         (void **)v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **, int))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           &v7,
           a2) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             0,
             &BHID_Transfer,
             &_GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
             &v5) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      else
        v2 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v2;
}
