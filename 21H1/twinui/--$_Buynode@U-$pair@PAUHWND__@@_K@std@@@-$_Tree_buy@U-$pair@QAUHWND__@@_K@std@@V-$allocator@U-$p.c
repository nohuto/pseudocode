/*
 * XREFs of ??$_Buynode@U?$pair@PAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@_K@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@$$QAU?$pair@PAUHWND__@@_K@1@@Z @ 0x1028CDAD
 * Callers:
 *     ??A?$map@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@@std@@QAEAA_KABQAUHWND__@@@Z @ 0x1028DBBB (--A-$map@PAUHWND__@@_KU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@_K@std@@@3@@std@@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PAX@2@XZ @ 0x1027A23D (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

_DWORD *__thiscall std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  result = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0(this);
  *((_WORD *)result + 6) = 0;
  result[4] = *a2;
  result[6] = a2[2];
  result[7] = a2[3];
  return result;
}
