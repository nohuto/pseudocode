/*
 * XREFs of _lambda_b437aaf838a5e5024ef9724c3c3cb306_::operator() @ 0x6999ADFD
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UAGJPAUIPropertyBag@@@Z @ 0x69968B20 (-OnSettingsLoad@CListViewHost@@UAGJPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z @ 0x6994BA7D (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AAEJXZ @ 0x69952CD9 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_b437aaf838a5e5024ef9724c3c3cb306_::operator()(_DWORD *this)
{
  int v1; // edi
  void **v2; // eax
  int *v3; // ecx
  int v4; // esi
  void *StreamFromPropertyBag; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v1 = *this;
  v2 = (void **)this[1];
  v3 = (int *)(*this + 256);
  v4 = *v3;
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=(v3, *v2);
  if ( v4
    || (StreamFromPropertyBag = (void *)IconLayoutEngine::ReadStreamFromPropertyBag((IPropertyBag **)(v1 + 112)),
        v6 = StreamFromPropertyBag,
        (int)StreamFromPropertyBag >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      StreamFromPropertyBag,
      v8,
      v9,
      savedregs);
  }
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v6, v8, v9, savedregs);
  return v6;
}
