/*
 * XREFs of ?AddRef@CIDLDataObj@@UEAAKXZ @ 0x1800DD120
 * Callers:
 *     ?AddRef@CIDLDataObj@@W7EAAKXZ @ 0x1801531B0 (-AddRef@CIDLDataObj@@W7EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBA@EAAKXZ @ 0x1801531C0 (-AddRef@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?AddRef@CIDLDataObj@@WBI@EAAKXZ @ 0x1801531D0 (-AddRef@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::AddRef(CIDLDataObj *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 9);
}
