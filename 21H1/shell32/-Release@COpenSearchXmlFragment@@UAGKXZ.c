/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UAGKXZ @ 0x69C9D7F0
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W3AGKXZ @ 0x699B3D50 (-Release@COpenSearchXmlFragment@@W3AGKXZ.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SGJABU_GUID@@PAPAX@Z @ 0x69C9EBEF (-s_CreateInstance@COpenSearchXmlFragment@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCOpenSearchXmlFragment@@AAEPAXI@Z @ 0x69C9CE01 (--_GCOpenSearchXmlFragment@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    COpenSearchXmlFragment::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
