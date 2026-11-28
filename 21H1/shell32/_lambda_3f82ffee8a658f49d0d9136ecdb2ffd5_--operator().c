/*
 * XREFs of _lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_::operator() @ 0x6999A82F
 * Callers:
 *     ?OnSettingsSave@CListViewHost@@UAGJPAUIPropertyBag@@@Z @ 0x69967E00 (-OnSettingsSave@CListViewHost@@UAGJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z @ 0x6994BA7D (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ @ 0x6994D079 (-FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_::operator()(void ***this)
{
  void **v1; // esi
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v1 = *this;
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=((int *)*this + 64, *this[1]);
  v2 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v1 + 28));
  v3 = v2;
  if ( (int)v2 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      v2,
      v5,
      v6,
      savedregs);
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v5, v6, savedregs);
  return v3;
}
