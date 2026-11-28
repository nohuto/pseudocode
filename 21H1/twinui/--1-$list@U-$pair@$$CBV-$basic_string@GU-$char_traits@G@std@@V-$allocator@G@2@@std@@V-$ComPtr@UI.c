/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@@std@@QAE@XZ @ 0x10300B9A
 * Callers:
 *     ??0InkWorkspaceHostedAppsManager@@QAE@XZ @ 0x10112BCF (--0InkWorkspaceHostedAppsManager@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@@std@@QAEXXZ @ 0x10301BA9 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComPt.c)
 */

void __thiscall std::list<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>::~list<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>(
        void **this)
{
  std::list<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>::clear(this);
  operator delete(*this);
}
