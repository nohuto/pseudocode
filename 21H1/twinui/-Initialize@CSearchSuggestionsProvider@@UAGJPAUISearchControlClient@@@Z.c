/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UAGJPAUISearchControlClient@@@Z @ 0x10359290
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __stdcall CSearchSuggestionsProvider::Initialize(CSearchSuggestionsProvider *this, struct ISearchControlClient *a2)
{
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 17, (int)a2);
  return 0;
}
