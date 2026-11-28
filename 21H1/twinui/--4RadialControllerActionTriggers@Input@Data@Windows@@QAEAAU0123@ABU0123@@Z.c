/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995B9
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995EB (--4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x1029961D (--4RadialControllerTool@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input@Data@Windows@@PA_N@Z @ 0x102A7D3B (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029914A (--4-$vector@HV-$allocator@H@std@@@std@@QAEAAV01@ABV01@@Z.c)
 */

void *__thiscall Windows::Data::Input::RadialControllerActionTriggers::operator=(void *this, const void **a2)
{
  std::vector<int>::operator=((int)this, (int)this, a2);
  std::vector<int>::operator=((int)this + 12, (int)this, a2 + 3);
  std::vector<int>::operator=((int)this + 24, (int)this, a2 + 6);
  return this;
}
