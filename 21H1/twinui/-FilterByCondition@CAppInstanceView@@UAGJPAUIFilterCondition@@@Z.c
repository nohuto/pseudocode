/*
 * XREFs of ?FilterByCondition@CAppInstanceView@@UAGJPAUIFilterCondition@@@Z @ 0x10303E40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int __stdcall CAppInstanceView::FilterByCondition(CAppInstanceView *this, struct IFilterCondition *a2)
{
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 30, (int)a2);
  return 0;
}
