/*
 * XREFs of ?Initialize@CExecuteVerbOnProperty@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69BDB3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z @ 0x6994BA7D (--4-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@QAEAAV012@PAUIPropertyBag@@@Z.c)
 */

int __stdcall CExecuteVerbOnProperty::Initialize(
        CExecuteVerbOnProperty *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  Microsoft::WRL::ComPtr<IPropertyBag>::operator=((int *)this + 22, a3);
  return 0;
}
