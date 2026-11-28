/*
 * XREFs of ?Load@CImageData@@UAGJPAUIStream@@@Z @ 0x698A6F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CImageData@@UAGJPAUIStream@@K@Z @ 0x698A5750 (-Initialize@CImageData@@UAGJPAUIStream@@K@Z.c)
 */

int __userpurge CImageData::Load@<eax>(int a1@<esi>, CImageData *this, struct IStream *a3)
{
  return CImageData::Initialize(a1, (CImageData *)((char *)this + 4), a3, 0);
}
