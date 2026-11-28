/*
 * XREFs of ?FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ @ 0x6994D079
 * Callers:
 *     _lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_::operator() @ 0x6999A82F (_lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_--operator().c)
 *     _lambda_4b76548156a40f055da4e4081d0bb489_::operator() @ 0x6999A88C (_lambda_4b76548156a40f055da4e4081d0bb489_--operator().c)
 *     _lambda_edd65b01ac97dea85bbdd10e351c389b_::operator() @ 0x6999B147 (_lambda_edd65b01ac97dea85bbdd10e351c389b_--operator().c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AAEJXZ @ 0x6994E430 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall IconLayoutEngine::FlushDataModelAndSave(IconLayoutEngine *this)
{
  void *refreshed; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  refreshed = (void *)IconLayoutEngine::RefreshDataModel(this, 0);
  v3 = refreshed;
  if ( (int)refreshed >= 0 )
  {
    refreshed = (void *)IconLayoutEngine::SaveDataModelToPropertyBag(this);
    v3 = refreshed;
    if ( (int)refreshed >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    refreshed,
    v5,
    v6,
    savedregs);
  return v3;
}
