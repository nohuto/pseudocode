/*
 * XREFs of ?SetTitle@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z @ 0x10311C67 (-_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z.c)
 */

HRESULT __fastcall CAppInstanceView::SetTitle(bool a1, int a2, HSTRING *this, HSTRING a4)
{
  HRESULT result; // eax
  HSTRING v5; // [esp+4h] [ebp-20h] BYREF
  HSTRING v6[6]; // [esp+8h] [ebp-1Ch] BYREF

  v5 = a4;
  v6[0] = a4;
  result = CAppInstanceView::_SetPickerLocationTitle(
             (CAppInstanceView *)(this - 10),
             (const struct Windows::Internal::String *)v6,
             a1);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize(this + 36, &v5);
  return result;
}
