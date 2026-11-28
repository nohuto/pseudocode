/*
 * XREFs of ?GetTooltipInfo@CIconListControl@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z @ 0x69B0D550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z @ 0x69BE7260 (-GetTooltipInfo@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z.c)
 */

void *__stdcall CIconListControl::GetTooltipInfo(CIconListControl *this, HDC hdc, const struct tagSIZE *a3, int *a4)
{
  void *TooltipInfo; // eax
  void *v5; // edi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]

  *a4 = 0;
  TooltipInfo = (void *)CPropertyControlBase::GetTooltipInfo(this, hdc, a3, a4);
  v5 = TooltipInfo;
  if ( (int)TooltipInfo >= 0 )
  {
    if ( !*a4 )
      *a4 = *((unsigned __int8 *)this + 224);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      TooltipInfo,
      v7,
      v8,
      v9);
    return v5;
  }
}
