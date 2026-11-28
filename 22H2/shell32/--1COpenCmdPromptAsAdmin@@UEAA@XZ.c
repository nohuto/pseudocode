/*
 * XREFs of ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x1803765B8
 * Callers:
 *     ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x1803765E0 (--_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
