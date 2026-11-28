/*
 * XREFs of ?Release@CRTFPreviewHandler@@UEAAKXZ @ 0x18033BD90
 * Callers:
 *     ?Release@CRTFPreviewHandler@@W7EAAKXZ @ 0x180156210 (-Release@CRTFPreviewHandler@@W7EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBA@EAAKXZ @ 0x180156220 (-Release@CRTFPreviewHandler@@WBA@EAAKXZ.c)
 *     ?Release@CRTFPreviewHandler@@WBI@EAAKXZ @ 0x180156230 (-Release@CRTFPreviewHandler@@WBI@EAAKXZ.c)
 *     ?CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18033B990 (-CreateInstance@CRTFPreviewHandler@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x18033B90C (--_GCRTFPreviewHandler@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::Release(CRTFPreviewHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CRTFPreviewHandler::`scalar deleting destructor'(this);
  return v1;
}
