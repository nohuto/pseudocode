/*
 * XREFs of ?Initialize@COpenDefaultLocationCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18041B220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenDefaultLocationCommand::Initialize(
        COpenDefaultLocationCommand *this,
        char *a2,
        struct IPropertyBag *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 152,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
