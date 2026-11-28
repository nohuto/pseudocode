/*
 * XREFs of ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AAEJPAUIShellItem2@@PAG@Z @ 0x69CB19D2
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z @ 0x69CB1530 (-GetIconLocation@CExtractConstIcon@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

va_list __thiscall CExtractConstIcon::_TryGetIconPathWithStreamName(
        CExtractConstIcon *this,
        struct IShellItem2 *a2,
        unsigned __int16 *a3)
{
  va_list Related; // edi
  int v5; // ecx
  int v6; // eax
  void *v8; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  Related = (va_list)a2;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *), struct IShellItem2 *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         -2147123200,
         &pv) >= 0
    || (Related = (va_list)GetRelatedItem<IIdentityName>(
                             a2,
                             0,
                             v5,
                             (int)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v8),
        (int)Related >= 0)
    && (Related = (va_list)(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v8 + 20))(
                             *(_DWORD *)(*(_DWORD *)v8 + 20),
                             v8,
                             -2147123200,
                             &pv),
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8),
        (int)Related >= 0) )
  {
    v6 = StringCchPrintfW(Related, (unsigned __int16 *)this + 274, 260, L"%s:%s", pv, a3);
    *((_DWORD *)this + 268) = 0;
    Related = (va_list)v6;
    CoTaskMemFree(pv);
  }
  return Related;
}
