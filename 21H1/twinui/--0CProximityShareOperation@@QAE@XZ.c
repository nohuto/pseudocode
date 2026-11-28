/*
 * XREFs of ??0CProximityShareOperation@@QAE@XZ @ 0x1040532A
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProximityShareOperation@@AAU_GUID@@$$QAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1040528A (--$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@Applic.c)
 * Callees:
 *     ??0?$RuntimeClass@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x104052F3 (--0-$RuntimeClass@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@@WRL@Micro.c)
 */

CProximityShareOperation *__thiscall CProximityShareOperation::CProximityShareOperation(CProximityShareOperation *this)
{
  CProximityShareOperation *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>((_DWORD *)this + 2);
  *(_DWORD *)this = &CProximityShareOperation::`vftable';
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 2) = &CProximityShareOperation::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  *((_DWORD *)this + 3) = &CProximityShareOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((GUID *)this + 2) = GUID_NULL;
  return result;
}
