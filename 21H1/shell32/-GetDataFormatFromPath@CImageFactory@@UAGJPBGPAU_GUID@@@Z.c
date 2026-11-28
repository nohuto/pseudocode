/*
 * XREFs of ?GetDataFormatFromPath@CImageFactory@@UAGJPBGPAU_GUID@@@Z @ 0x69AF62E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z @ 0x69AF720F (-_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z.c)
 */

int __stdcall CImageFactory::GetDataFormatFromPath(CImageFactory *this, unsigned __int16 *a2, struct _GUID *a3)
{
  return CEncoderInfo::_GetDataFormatFromPath((CImageFactory *)((char *)this + 4), a2, a3);
}
