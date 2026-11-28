/*
 * XREFs of ?Release@CAutoplayContentHandler@@UAGKXZ @ 0x69B50930
 * Callers:
 *     _CAutoplayContentHandler_CreateInstance@12 @ 0x69B539E0 (_CAutoplayContentHandler_CreateInstance@12.c)
 * Callees:
 *     ??_GCAutoplayContentHandler@@MAEPAXI@Z @ 0x69B4D620 (--_GCAutoplayContentHandler@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutoplayContentHandler::Release(CAutoplayContentHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAutoplayContentHandler::`scalar deleting destructor'(this, 1);
  return v1;
}
