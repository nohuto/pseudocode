/*
 * XREFs of ?AddRef@CAppInstanceFolder@@UEAAKXZ @ 0x1802F5320
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBI@EAAKXZ @ 0x1800F2030 (-AddRef@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WCA@EAAKXZ @ 0x1800F2040 (-AddRef@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WDA@EAAKXZ @ 0x1800F2050 (-AddRef@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(this);
}
