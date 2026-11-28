/*
 * XREFs of ?put_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180166560
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180036B18 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::put_AppExtensionId(HSTRING *this, HSTRING a2)
{
  HSTRING v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return Microsoft::WRL::Wrappers::HString::Set(this + 8, &v3);
}
