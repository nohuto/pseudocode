/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801AD640
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x1802C700C (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _GetAadDeviceToken_::_1_::dtor$24 @ 0x1802C701E (_GetAadDeviceToken_--_1_--dtor$24.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x1802C94CB (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
