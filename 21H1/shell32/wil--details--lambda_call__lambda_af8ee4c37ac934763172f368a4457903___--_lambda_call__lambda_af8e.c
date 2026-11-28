/*
 * XREFs of wil::details::lambda_call__lambda_af8ee4c37ac934763172f368a4457903___::_lambda_call__lambda_af8ee4c37ac934763172f368a4457903___ @ 0x69D07E21
 * Callers:
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z @ 0x69D07E3C (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AAEJW4TemplateVersion@2345@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element **__thiscall wil::details::lambda_call__lambda_af8ee4c37ac934763172f368a4457903___::_lambda_call__lambda_af8ee4c37ac934763172f368a4457903___(
        _BYTE *this)
{
  DirectUI::Element **result; // eax
  DirectUI::Element *v2; // ecx

  if ( this[4] )
  {
    this[4] = 0;
    result = *(DirectUI::Element ***)this;
    v2 = **(DirectUI::Element ***)this;
    if ( v2 )
      return (DirectUI::Element **)DirectUI::Element::Destroy(v2, 1);
  }
  return result;
}
