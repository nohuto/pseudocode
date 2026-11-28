/*
 * XREFs of ?Release@CINIPropSetStg@@UEAAKXZ @ 0x1803DB080
 * Callers:
 *     ?Release@CINIPropSetStg@@W7EAAKXZ @ 0x180158570 (-Release@CINIPropSetStg@@W7EAAKXZ.c)
 *     ?Release@CINIPropSetStg@@WBA@EAAKXZ @ 0x180158580 (-Release@CINIPropSetStg@@WBA@EAAKXZ.c)
 *     ?Release@CINIPropSetStg@@WBI@EAAKXZ @ 0x180158590 (-Release@CINIPropSetStg@@WBI@EAAKXZ.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x1803DA294 (--1CINIPropStg@@MEAA@XZ.c)
 *     CINIPropSetStg_CreateInstanceEx @ 0x1803DBD40 (CINIPropSetStg_CreateInstanceEx.c)
 * Callees:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x1803DA2F0 (--_GCINIPropSetStg@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CINIPropSetStg::Release(CINIPropSetStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CINIPropSetStg::`scalar deleting destructor'(this, 1);
  return v1;
}
