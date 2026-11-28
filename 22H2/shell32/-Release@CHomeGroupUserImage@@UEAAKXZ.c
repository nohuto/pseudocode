/*
 * XREFs of ?Release@CHomeGroupUserImage@@UEAAKXZ @ 0x180389B70
 * Callers:
 *     ?Release@CHomeGroupUserImage@@W7EAAKXZ @ 0x180157780 (-Release@CHomeGroupUserImage@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBA@EAAKXZ @ 0x180157790 (-Release@CHomeGroupUserImage@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WBI@EAAKXZ @ 0x1801577A0 (-Release@CHomeGroupUserImage@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserImage@@WCA@EAAKXZ @ 0x1801577B0 (-Release@CHomeGroupUserImage@@WCA@EAAKXZ.c)
 *     ?CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z @ 0x18038809C (-CHomeGroupUserImage_CreateInstance@@YAJPEBGPEAGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCHomeGroupUserImage@@AEAAPEAXI@Z @ 0x180387D9C (--_GCHomeGroupUserImage@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserImage::Release(CHomeGroupUserImage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CHomeGroupUserImage::`scalar deleting destructor'(this);
  return v1;
}
